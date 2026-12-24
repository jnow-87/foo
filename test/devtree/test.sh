#!/bin/bash
#
# Copyright (C) 2025 Jan Nowotsch
# Author Jan Nowotsch	<jan.nowotsch@gmail.com>
#
# Released under the terms of the GNU GPL v2.0
#



NL=$"\n"
SCRIPT_PATH=$(dirname ${BASH_SOURCE[0]})
DTC=recent/scripts/devtree/compiler/dtc


# \brief	print an error message
function error(){
	local file=$1
	local msg=$2


	echo -e "\033[31merror\033[0m:\033[35m${file}\033[0m: ${msg}" >&2
}

# \brief	compile devtree script
function compile(){
	local dts=$1

	${DTC} ${dts} 2>&1
	local ecode=$?

	[ ! ${ecode} -eq 1 ] && { error ${dts} "unexpected dtc exit code ${ecode}"; return 1; }

	return 0
}

# \brief	read command output line by line, generating a newline-separated string
function readlines(){
	local cmd=$1
	local first=1


	while read -r line
	do
		[ ${first} -eq 1 ] && echo ${line} || echo ${NL}${line}
		first=0
	done < <(eval ${cmd})
}

# \brief	echo the n'th line from the given newline-separated string
function get_line(){
	local lines=$1
	local n=$(($2+1))

	line=$(echo -e ${lines} | head -n ${n} | tail -n 1)
	echo ${line}	# trim whitespaces
}

# \brief	check if $1 (err_str) is part of $2 (log_str)
function match_errstr(){
	local err_str="$1"
	local log_str="$2"


	echo ${log_str} | grep --quiet "${err_str}"
}

# \brief	as match_errstr() but with inverted arguments, since for matching strings
# 			$2 (err_str) has to be part of $1 (log_str) but not vice versa
function match_dtcerr(){
	match_errstr "$2" "$1"
}

# \brief	compare the two newline-separated strings $3 (needles) and $5 (haystack), assuming
# 			both are in order, i.e. the n'th needle matches the n'th haystack straw, reporting
# 			error otherwise
function compare(){
	local msg=$1
	local dts=$2
	local needles=$3
	local n_needles=$4
	local haystack=$5
	local n_haystack=$6
	local match_func=$7
	local fail=0
	local i=0
	local j=0
	local next_j=0

	while [ ${i} -lt ${n_needles} ]
	do
		j=${next_j}
		local needle=$(get_line "${needles}" ${i})
		local matched=0
		
		while [ ${j} -lt ${n_haystack} ]
		do
			local straw=$(get_line "${haystack}" ${j})
			let j=${j}+1

			if ${match_func} "${needle}" "${straw}";then
				next_j=${j}
				matched=1
				break
			fi
		done

		if [ ! ${matched} -eq 1 ];then
			error ${dts} "${msg} #${i}: \"${needle}\""
			let fail=1
		fi

		let i=${i}+1
	done

	return ${fail}
}


fail=0
error_dts=$(find ${SCRIPT_PATH} -name 'error*.dts')

[ "${error_dts}" == "" ] && { error "$0" "no error devtree scripts found"; exit 1; }

for dts in ${error_dts}
do
	dtc_log=$(readlines "compile ${dts} | grep \"${dts}\"")
	err_strings=$(readlines "cat ${dts} | grep "error-string" | sed -e 's:.*// error-string\: \(.*\):\1:'")

	n_err_strings=$(echo -e ${err_strings} | wc -l)
	n_log_errors=$(echo -e ${dtc_log} | wc -l)

	if [ ! ${n_log_errors} -eq ${n_err_strings} ];then
		error ${dts} "mismatching number of errors, expected ${n_err_strings}, reported ${n_log_errors}"
		let fail=1
	fi

	compare "unreported error" "${dts}" "${err_strings}" ${n_err_strings} "${dtc_log}" ${n_log_errors} "match_errstr" || let fail=1
	compare "unexpected error" "${dts}" "${dtc_log}" ${n_log_errors} "${err_strings}" ${n_err_strings} "match_dtcerr" || let fail=1
done

exit ${fail}
