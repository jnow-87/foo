configs="x86-coverage xplained-mega-1284p atmega1284p rpi-pico"
builds="x86 xplained-mega-1284p atmega1284p rpi-pico"


## build
echo -e "build"

for cfg in $configs
do
	make defconfig-$cfg && make
done

echo -e "\n\ncompare device trees"

for build in $builds
do
	dt=$(find build/$build -name devicetree.c)
	diff -q $dt ref-devtree-$build.c
done



## compare
# trees=$(find build -name devicetree.c)
# 
# for tree in ${trees}
# do
# 	vimdiff ../brickos-master/${tree} ${tree}
# 	sleep .1
# done

# NOTE
#	- vim replacements to make comparison easier - apply on brickos-master devtree
#		:0,$:s:devtree_memory_t \(const __.*\){:struct{\r\tvoid *base;\r\tuint32_t size;\r}\r \1{:
#		:0,$:s:devtree_\(device\|memory\|arch\)_t:devtree_node_t:g
