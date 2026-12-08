#
# Copyright (C) 2024 Jan Nowotsch
# Author Jan Nowotsch	<jan.nowotsch@gmail.com>
#
# Released under the terms of the GNU GPL v2.0
#



obj-y := devicetree.o
hostobj-y := devicetree.o

subdir-y := compiler/ info/


####
## device tree generation
####

dtc := $(loc_build_tree)/compiler/dtc

devtree_path := $(build_tree)/sys
devtree_preproc := $(devtree_path)/devicetree.i.dts
devtree_make := $(devtree_path)/devicetree.make
devtree_header := $(devtree_path)/devicetree.h
devtree_src := $(devtree_path)/devicetree.c

prepare_deps: $(devtree_header) $(devtree_make) $(devtree_src)

# compile the desired devicetree <output-format>
#
#	$(call compile_devicetree,<output-format>,<nodes>
#
#
# NOTE to prevent rebuilds of all files depending on the devicetree header, first compile
# 	   a temporary one and only update the actual header if the content changed
# NOTE Due to the temporary file, make will attempt to rebuild the actual devicetree header
# 	   on each of the build system stages if the devicetree script change without causing a
# 	   change in the devicetree header. To prevent executing the recipe multiple times,
# 	   check for the build stage, only running it on stage1.
define compile_devicetree
	$(if $(call is_prestage,stage1), \
		$(QBUILD)$(dtc) --format=$(1) $(if $(2),--nodes=$(2)) -o $@.tmp $< && \
		{ diff $@ $@.tmp 1>/dev/null 2>&1 || { echo "updating $@"; cp $@.tmp $@; } } \
		, \
	)
endef

$(devtree_preproc): cppflags += -Iscripts/dts/include
$(devtree_preproc): $(CONFIG_DEVICE_TREE) $(config_header)
	$(call preproc_file)

$(devtree_src): $(devtree_preproc) $(dtc)
	$(call compile_devicetree,c,)

$(devtree_make): $(devtree_preproc) $(dtc)
	$(call compile_devicetree,make,memory$(comma)arch)

$(devtree_header): $(devtree_preproc) $(dtc)
	$(call compile_devicetree,header,memory$(comma)arch)

$(call gen_rule_basic, compile_o_c, $(loc_build_tree)/devicetree.o,          $(devtree_src),)
$(call gen_rule_basic, compile_o_c, $(loc_build_tree)/devicetree.host.o,     $(devtree_src), host)


####
## device tree inclusion
####

-include $(devtree_make)

ifeq ($(DEVTREE_ARCH_MULTI_CORE),1)
  # DEVTREE_ARCH_MULTI_CORE needs to be redefined since it is an integer
  # in the devtree but is needed to be a string for the build system
  DEVTREE_ARCH_MULTI_CORE := y
endif
