/* generated based on the device tree script "build/x86/coverage/debug/sys/devicetree.i.dts" */



#ifdef BUILD_HOST
#include <stdint.h>
#else
#include <sys/types.h>
#endif // BUILD_HOST

#include <sys/devtree.h>


/* root declarations */
devtree_node_t const __dt_root;
devtree_node_t const __dt_arch;
devtree_node_t const __dt_memory;
devtree_node_t const __dt_ram;
devtree_node_t const __dt_text;
devtree_node_t const __dt_kernel_data;
devtree_node_t const __dt_app_data;
devtree_node_t const __dt_heap;
devtree_node_t const __dt_uart0;
devtree_node_t const __dt_term0;
devtree_node_t const __dt_tty0;
devtree_node_t const __dt_klog;
devtree_node_t const __dt_loop0;
devtree_node_t const __dt_loopterm0;
devtree_node_t const __dt_term1;
devtree_node_t const __dt_ttyloop0;
devtree_node_t const __dt_loopvram0;
devtree_node_t const __dt_vram0;
devtree_node_t const __dt_vramterm0;
devtree_node_t const __dt_term2;
devtree_node_t const __dt_ttyvram0;
devtree_node_t const __dt_dspx11;
devtree_node_t const __dt_vramx11;
devtree_node_t const __dt_vramrawx11;
devtree_node_t const __dt_vramtermx11;
devtree_node_t const __dt_term3;
devtree_node_t const __dt_ttyx11;
devtree_node_t const __dt_port0;
devtree_node_t const __dt_gpio0;
devtree_node_t const __dt_gpio0p0;
devtree_node_t const __dt_port1;
devtree_node_t const __dt_gpio1;
devtree_node_t const __dt_gpio1p0;
devtree_node_t const __dt_gpio1i0;
devtree_node_t const __dt_gpio1pint0;
devtree_node_t const __dt_uart1;
devtree_node_t const __dt_brdg0uarti;
devtree_node_t const __dt_brdg0uart;
devtree_node_t const __dt_uart3;
devtree_node_t const __dt_term4;
devtree_node_t const __dt_ttybrdg0;
devtree_node_t const __dt_brdg0i2c;
devtree_node_t const __dt_i2c0;
devtree_node_t const __dt_i2cbus0;
devtree_node_t const __dt_i2craw0;
devtree_node_t const __dt_env0;
devtree_node_t const __dt_mcp230170a;
devtree_node_t const __dt_gpiomcpa;
devtree_node_t const __dt_gpiomcpap0;
devtree_node_t const __dt_mcp230170b;
devtree_node_t const __dt_gpiomcpb;
devtree_node_t const __dt_gpiomcpbp0;
devtree_node_t const __dt_dspssd1306;
devtree_node_t const __dt_vrami2c;
devtree_node_t const __dt_vramrawi2c;
devtree_node_t const __dt_vramtermi2c;
devtree_node_t const __dt_termssd1306;
devtree_node_t const __dt_ttyi2c;


/* root definitions */
// __dt_root
devtree_node_t const * const __dt_root_childs[] = {
	&__dt_arch,
	&__dt_memory,
	&__dt_uart0,
	&__dt_loop0,
	&__dt_loopterm0,
	&__dt_loopvram0,
	&__dt_dspx11,
	&__dt_port0,
	&__dt_port1,
	&__dt_uart1,
	&__dt_brdg0uart,
	&__dt_brdg0i2c,
	0x0
};

devtree_node_t const __dt_root = {
	.name = "root",
	.compatible = "",
	.payload = 0x0,
	.childs = __dt_root_childs,
};


// __dt_arch
struct{
	uint8_t addr_width;
	uint8_t reg_width;
	uint8_t ncores;
	uint8_t num_ints;
	uint8_t timer_int;
	uint8_t syscall_int;
	uint8_t ipi_int;
	uint32_t timer_cycle_time_us;
	uint8_t multi_core;
	uint8_t core_mask;
}
 const __dt_arch_payload = {
	.addr_width = 64,
	.reg_width = 64,
	.ncores = 1,
	.num_ints = 7,
	.timer_int = 0,
	.syscall_int = 1,
	.ipi_int = 0,
	.timer_cycle_time_us = 50000,
	.multi_core = 0,
	.core_mask = 1,
};

devtree_node_t const __dt_arch = {
	.name = "arch",
	.compatible = "",
	.payload = &__dt_arch_payload,
	.childs = 0x0,
};


// __dt_memory
devtree_node_t const * const __dt_memory_childs[] = {
	&__dt_ram,
	&__dt_heap,
	0x0
};

struct{
	void *base;
	uint32_t size;
}
 const __dt_memory_payload = {
	.base = (void*)0,
	.size = 0,
};

devtree_node_t const __dt_memory = {
	.name = "memory",
	.compatible = "memory",
	.payload = &__dt_memory_payload,
	.childs = __dt_memory_childs,
};


// __dt_ram
devtree_node_t const * const __dt_ram_childs[] = {
	&__dt_text,
	&__dt_kernel_data,
	&__dt_app_data,
	0x0
};

struct{
	void *base;
	uint32_t size;
}
 const __dt_ram_payload = {
	.base = (void*)0x400000,
	.size = 62914560,
};

devtree_node_t const __dt_ram = {
	.name = "ram",
	.compatible = "memory",
	.payload = &__dt_ram_payload,
	.childs = __dt_ram_childs,
};


// __dt_text
struct{
	void *base;
	uint32_t size;
}
 const __dt_text_payload = {
	.base = (void*)0x400000,
	.size = 20971520,
};

devtree_node_t const __dt_text = {
	.name = "text",
	.compatible = "memory",
	.payload = &__dt_text_payload,
	.childs = 0x0,
};


// __dt_kernel_data
struct{
	void *base;
	uint32_t size;
}
 const __dt_kernel_data_payload = {
	.base = (void*)0x1800000,
	.size = 20971520,
};

devtree_node_t const __dt_kernel_data = {
	.name = "kernel-data",
	.compatible = "memory",
	.payload = &__dt_kernel_data_payload,
	.childs = 0x0,
};


// __dt_app_data
struct{
	void *base;
	uint32_t size;
}
 const __dt_app_data_payload = {
	.base = (void*)0x2c00000,
	.size = 20971520,
};

devtree_node_t const __dt_app_data = {
	.name = "app-data",
	.compatible = "memory",
	.payload = &__dt_app_data_payload,
	.childs = 0x0,
};


// __dt_heap
struct{
	void *base;
	uint32_t size;
}
 const __dt_heap_payload = {
	.base = (void*)0,
	.size = 1048576,
};

devtree_node_t const __dt_heap = {
	.name = "heap",
	.compatible = "memory",
	.payload = &__dt_heap_payload,
	.childs = 0x0,
};


// __dt_uart0
devtree_node_t const * const __dt_uart0_childs[] = {
	&__dt_term0,
	0x0
};

struct{
	char *path;
	uint8_t rx_int;
	uint8_t tx_int;
	uint8_t fd;
	uint32_t baudrate;
	uint8_t stop;
	uint8_t parity;
	uint8_t csize;
}
 const __dt_uart0_payload = {
	.path = "/dev/stdin",
	.rx_int = 3,
	.tx_int = 0,
	.fd = 0,
	.baudrate = 115200,
	.stop = 0,
	.parity = 0,
	.csize = 3,
};

devtree_node_t const __dt_uart0 = {
	.name = "uart0",
	.compatible = "x86,uart",
	.payload = &__dt_uart0_payload,
	.childs = __dt_uart0_childs,
};


// __dt_term0
devtree_node_t const * const __dt_term0_childs[] = {
	&__dt_tty0,
	&__dt_klog,
	0x0
};

struct{
	uint8_t iflags;
	uint8_t oflags;
	uint8_t lflags;
	uint8_t tabs;
	uint16_t lines;
	uint16_t columns;
}
 const __dt_term0_payload = {
	.iflags = 1,
	.oflags = 2,
	.lflags = 0,
	.tabs = 0,
	.lines = 0,
	.columns = 0,
};

devtree_node_t const __dt_term0 = {
	.name = "term0",
	.compatible = "terminal",
	.payload = &__dt_term0_payload,
	.childs = __dt_term0_childs,
};


// __dt_tty0
devtree_node_t const __dt_tty0 = {
	.name = "tty0",
	.compatible = "terminal,raw",
	.payload = 0x0,
	.childs = 0x0,
};


// __dt_klog
devtree_node_t const __dt_klog = {
	.name = "klog",
	.compatible = "kernel,log",
	.payload = 0x0,
	.childs = 0x0,
};


// __dt_loop0
struct{
	uint16_t buf_size;
}
 const __dt_loop0_payload = {
	.buf_size = 32,
};

devtree_node_t const __dt_loop0 = {
	.name = "loop0",
	.compatible = "loop,block",
	.payload = &__dt_loop0_payload,
	.childs = 0x0,
};


// __dt_loopterm0
devtree_node_t const * const __dt_loopterm0_childs[] = {
	&__dt_term1,
	0x0
};

struct{
	uint16_t buf_size;
}
 const __dt_loopterm0_payload = {
	.buf_size = 32,
};

devtree_node_t const __dt_loopterm0 = {
	.name = "loopterm0",
	.compatible = "loop,term",
	.payload = &__dt_loopterm0_payload,
	.childs = __dt_loopterm0_childs,
};


// __dt_term1
devtree_node_t const * const __dt_term1_childs[] = {
	&__dt_ttyloop0,
	0x0
};

struct{
	uint8_t iflags;
	uint8_t oflags;
	uint8_t lflags;
	uint8_t tabs;
	uint16_t lines;
	uint16_t columns;
}
 const __dt_term1_payload = {
	.iflags = 0,
	.oflags = 0,
	.lflags = 0,
	.tabs = 0,
	.lines = 0,
	.columns = 0,
};

devtree_node_t const __dt_term1 = {
	.name = "term1",
	.compatible = "terminal",
	.payload = &__dt_term1_payload,
	.childs = __dt_term1_childs,
};


// __dt_ttyloop0
devtree_node_t const __dt_ttyloop0 = {
	.name = "ttyloop0",
	.compatible = "terminal,raw",
	.payload = 0x0,
	.childs = 0x0,
};


// __dt_loopvram0
devtree_node_t const * const __dt_loopvram0_childs[] = {
	&__dt_vram0,
	0x0
};

devtree_node_t const __dt_loopvram0 = {
	.name = "loopvram0",
	.compatible = "loop,vram",
	.payload = 0x0,
	.childs = __dt_loopvram0_childs,
};


// __dt_vram0
devtree_node_t const * const __dt_vram0_childs[] = {
	&__dt_vramterm0,
	0x0
};

struct{
	uint16_t height;
	uint16_t width;
	uint8_t contrast;
	uint8_t flags;
	uint16_t refresh_ms;
}
 const __dt_vram0_payload = {
	.height = 32,
	.width = 64,
	.contrast = 16,
	.flags = 0,
	.refresh_ms = 100,
};

devtree_node_t const __dt_vram0 = {
	.name = "vram0",
	.compatible = "vram",
	.payload = &__dt_vram0_payload,
	.childs = __dt_vram0_childs,
};


// __dt_vramterm0
devtree_node_t const * const __dt_vramterm0_childs[] = {
	&__dt_term2,
	0x0
};

devtree_node_t const __dt_vramterm0 = {
	.name = "vramterm0",
	.compatible = "vram,term",
	.payload = 0x0,
	.childs = __dt_vramterm0_childs,
};


// __dt_term2
devtree_node_t const * const __dt_term2_childs[] = {
	&__dt_ttyvram0,
	0x0
};

struct{
	uint8_t iflags;
	uint8_t oflags;
	uint8_t lflags;
	uint8_t tabs;
	uint16_t lines;
	uint16_t columns;
}
 const __dt_term2_payload = {
	.iflags = 0,
	.oflags = 2,
	.lflags = 30,
	.tabs = 4,
	.lines = 0,
	.columns = 0,
};

devtree_node_t const __dt_term2 = {
	.name = "term2",
	.compatible = "terminal",
	.payload = &__dt_term2_payload,
	.childs = __dt_term2_childs,
};


// __dt_ttyvram0
devtree_node_t const __dt_ttyvram0 = {
	.name = "ttyvram0",
	.compatible = "terminal,raw",
	.payload = 0x0,
	.childs = 0x0,
};


// __dt_dspx11
devtree_node_t const * const __dt_dspx11_childs[] = {
	&__dt_vramx11,
	0x0
};

struct{
	uint8_t scale;
}
 const __dt_dspx11_payload = {
	.scale = 3,
};

devtree_node_t const __dt_dspx11 = {
	.name = "dspx11",
	.compatible = "x11",
	.payload = &__dt_dspx11_payload,
	.childs = __dt_dspx11_childs,
};


// __dt_vramx11
devtree_node_t const * const __dt_vramx11_childs[] = {
	&__dt_vramrawx11,
	&__dt_vramtermx11,
	0x0
};

struct{
	uint16_t height;
	uint16_t width;
	uint8_t contrast;
	uint8_t flags;
	uint16_t refresh_ms;
}
 const __dt_vramx11_payload = {
	.height = 64,
	.width = 128,
	.contrast = 16,
	.flags = 7,
	.refresh_ms = 100,
};

devtree_node_t const __dt_vramx11 = {
	.name = "vramx11",
	.compatible = "vram",
	.payload = &__dt_vramx11_payload,
	.childs = __dt_vramx11_childs,
};


// __dt_vramrawx11
devtree_node_t const __dt_vramrawx11 = {
	.name = "vramrawx11",
	.compatible = "vram,raw",
	.payload = 0x0,
	.childs = 0x0,
};


// __dt_vramtermx11
devtree_node_t const * const __dt_vramtermx11_childs[] = {
	&__dt_term3,
	0x0
};

devtree_node_t const __dt_vramtermx11 = {
	.name = "vramtermx11",
	.compatible = "vram,term",
	.payload = 0x0,
	.childs = __dt_vramtermx11_childs,
};


// __dt_term3
devtree_node_t const * const __dt_term3_childs[] = {
	&__dt_ttyx11,
	0x0
};

struct{
	uint8_t iflags;
	uint8_t oflags;
	uint8_t lflags;
	uint8_t tabs;
	uint16_t lines;
	uint16_t columns;
}
 const __dt_term3_payload = {
	.iflags = 0,
	.oflags = 2,
	.lflags = 30,
	.tabs = 4,
	.lines = 0,
	.columns = 0,
};

devtree_node_t const __dt_term3 = {
	.name = "term3",
	.compatible = "terminal",
	.payload = &__dt_term3_payload,
	.childs = __dt_term3_childs,
};


// __dt_ttyx11
devtree_node_t const __dt_ttyx11 = {
	.name = "ttyx11",
	.compatible = "terminal,raw",
	.payload = 0x0,
	.childs = 0x0,
};


// __dt_port0
devtree_node_t const * const __dt_port0_childs[] = {
	&__dt_gpio0,
	0x0
};

struct{
	uint16_t int_timer_ms;
}
 const __dt_port0_payload = {
	.int_timer_ms = 0,
};

devtree_node_t const __dt_port0 = {
	.name = "port0",
	.compatible = "x86,gpio",
	.payload = &__dt_port0_payload,
	.childs = __dt_port0_childs,
};


// __dt_gpio0
devtree_node_t const * const __dt_gpio0_childs[] = {
	&__dt_gpio0p0,
	0x0
};

struct{
	uint32_t in_mask;
	uint32_t out_mask;
	uint32_t int_mask;
	uint32_t invert_mask;
	uint32_t int_num;
}
 const __dt_gpio0_payload = {
	.in_mask = 255,
	.out_mask = 255,
	.int_mask = 0,
	.invert_mask = 0,
	.int_num = 0,
};

devtree_node_t const __dt_gpio0 = {
	.name = "gpio0",
	.compatible = "gpio",
	.payload = &__dt_gpio0_payload,
	.childs = __dt_gpio0_childs,
};


// __dt_gpio0p0
struct{
	uint32_t in_mask;
	uint32_t out_mask;
	uint32_t int_mask;
	void *hw;
}
 const __dt_gpio0p0_payload = {
	.in_mask = 255,
	.out_mask = 255,
	.int_mask = 0,
	.hw = (void*)0,
};

devtree_node_t const __dt_gpio0p0 = {
	.name = "gpio0p0",
	.compatible = "gpio,port",
	.payload = &__dt_gpio0p0_payload,
	.childs = 0x0,
};


// __dt_port1
devtree_node_t const * const __dt_port1_childs[] = {
	&__dt_gpio1,
	0x0
};

struct{
	uint16_t int_timer_ms;
}
 const __dt_port1_payload = {
	.int_timer_ms = 10,
};

devtree_node_t const __dt_port1 = {
	.name = "port1",
	.compatible = "x86,gpio",
	.payload = &__dt_port1_payload,
	.childs = __dt_port1_childs,
};


// __dt_gpio1
devtree_node_t const * const __dt_gpio1_childs[] = {
	&__dt_gpio1p0,
	&__dt_gpio1i0,
	&__dt_gpio1pint0,
	0x0
};

struct{
	uint32_t in_mask;
	uint32_t out_mask;
	uint32_t int_mask;
	uint32_t invert_mask;
	uint32_t int_num;
}
 const __dt_gpio1_payload = {
	.in_mask = 4294967295,
	.out_mask = 4294967295,
	.int_mask = 4294967295,
	.invert_mask = 1525,
	.int_num = 4,
};

devtree_node_t const __dt_gpio1 = {
	.name = "gpio1",
	.compatible = "gpio",
	.payload = &__dt_gpio1_payload,
	.childs = __dt_gpio1_childs,
};


// __dt_gpio1p0
struct{
	uint32_t in_mask;
	uint32_t out_mask;
	uint32_t int_mask;
	void *hw;
}
 const __dt_gpio1p0_payload = {
	.in_mask = 65295,
	.out_mask = 65280,
	.int_mask = 15,
	.hw = (void*)0,
};

devtree_node_t const __dt_gpio1p0 = {
	.name = "gpio1p0",
	.compatible = "gpio,port",
	.payload = &__dt_gpio1p0_payload,
	.childs = 0x0,
};


// __dt_gpio1i0
struct{
	uint8_t pin;
	uint8_t mode;
	void *hw;
}
 const __dt_gpio1i0_payload = {
	.pin = 4,
	.mode = 3,
	.hw = (void*)0,
};

devtree_node_t const __dt_gpio1i0 = {
	.name = "gpio1i0",
	.compatible = "gpio,pin",
	.payload = &__dt_gpio1i0_payload,
	.childs = 0x0,
};


// __dt_gpio1pint0
struct{
	uint32_t in_mask;
	uint32_t out_mask;
	uint32_t int_mask;
	void *hw;
}
 const __dt_gpio1pint0_payload = {
	.in_mask = 4294967295,
	.out_mask = 4294967295,
	.int_mask = 4294967295,
	.hw = (void*)0,
};

devtree_node_t const __dt_gpio1pint0 = {
	.name = "gpio1pint0",
	.compatible = "gpio,port",
	.payload = &__dt_gpio1pint0_payload,
	.childs = 0x0,
};


// __dt_uart1
devtree_node_t const * const __dt_uart1_childs[] = {
	&__dt_brdg0uarti,
	0x0
};

struct{
	char *path;
	uint8_t rx_int;
	uint8_t tx_int;
	uint8_t fd;
	uint32_t baudrate;
	uint8_t stop;
	uint8_t parity;
	uint8_t csize;
}
 const __dt_uart1_payload = {
	.path = "/dev/ttyUSB1",
	.rx_int = 0,
	.tx_int = 0,
	.fd = 0,
	.baudrate = 115200,
	.stop = 0,
	.parity = 0,
	.csize = 3,
};

devtree_node_t const __dt_uart1 = {
	.name = "uart1",
	.compatible = "x86,uart",
	.payload = &__dt_uart1_payload,
	.childs = __dt_uart1_childs,
};


// __dt_brdg0uarti
struct{
	uint8_t id;
	uint8_t chunksize;
	uint8_t rx_int;
	uint8_t tx_int;
}
 const __dt_brdg0uarti_payload = {
	.id = 0,
	.chunksize = 2,
	.rx_int = 0,
	.tx_int = 0,
};

devtree_node_t const __dt_brdg0uarti = {
	.name = "brdg0uarti",
	.compatible = "bridge,uart-itf",
	.payload = &__dt_brdg0uarti_payload,
	.childs = 0x0,
};


// __dt_brdg0uart
devtree_node_t const * const __dt_brdg0uart_childs[] = {
	&__dt_uart3,
	0x0
};

struct{
	uint8_t id;
	uint8_t chunksize;
	uint8_t rx_int;
	uint8_t tx_int;
}
 const __dt_brdg0uart_payload = {
	.id = 0,
	.chunksize = 2,
	.rx_int = 5,
	.tx_int = 6,
};

devtree_node_t const __dt_brdg0uart = {
	.name = "brdg0uart",
	.compatible = "bridge,itf",
	.payload = &__dt_brdg0uart_payload,
	.childs = __dt_brdg0uart_childs,
};


// __dt_uart3
devtree_node_t const * const __dt_uart3_childs[] = {
	&__dt_term4,
	0x0
};

devtree_node_t const __dt_uart3 = {
	.name = "uart3",
	.compatible = "bridge,uart-dev",
	.payload = 0x0,
	.childs = __dt_uart3_childs,
};


// __dt_term4
devtree_node_t const * const __dt_term4_childs[] = {
	&__dt_ttybrdg0,
	0x0
};

struct{
	uint8_t iflags;
	uint8_t oflags;
	uint8_t lflags;
	uint8_t tabs;
	uint16_t lines;
	uint16_t columns;
}
 const __dt_term4_payload = {
	.iflags = 0,
	.oflags = 0,
	.lflags = 0,
	.tabs = 0,
	.lines = 0,
	.columns = 0,
};

devtree_node_t const __dt_term4 = {
	.name = "term4",
	.compatible = "terminal",
	.payload = &__dt_term4_payload,
	.childs = __dt_term4_childs,
};


// __dt_ttybrdg0
devtree_node_t const __dt_ttybrdg0 = {
	.name = "ttybrdg0",
	.compatible = "terminal,raw",
	.payload = 0x0,
	.childs = 0x0,
};


// __dt_brdg0i2c
devtree_node_t const * const __dt_brdg0i2c_childs[] = {
	&__dt_i2c0,
	0x0
};

struct{
	uint8_t id;
	uint8_t chunksize;
	uint8_t rx_int;
	uint8_t tx_int;
}
 const __dt_brdg0i2c_payload = {
	.id = 0,
	.chunksize = 2,
	.rx_int = 0,
	.tx_int = 0,
};

devtree_node_t const __dt_brdg0i2c = {
	.name = "brdg0i2c",
	.compatible = "bridge,itf",
	.payload = &__dt_brdg0i2c_payload,
	.childs = __dt_brdg0i2c_childs,
};


// __dt_i2c0
devtree_node_t const * const __dt_i2c0_childs[] = {
	&__dt_i2cbus0,
	0x0
};

devtree_node_t const __dt_i2c0 = {
	.name = "i2c0",
	.compatible = "bridge,i2c-dev",
	.payload = 0x0,
	.childs = __dt_i2c0_childs,
};


// __dt_i2cbus0
devtree_node_t const * const __dt_i2cbus0_childs[] = {
	&__dt_i2craw0,
	&__dt_env0,
	&__dt_mcp230170a,
	&__dt_mcp230170b,
	&__dt_dspssd1306,
	0x0
};

struct{
	uint16_t clk_khz;
	uint8_t i2c_addr;
	uint8_t int_num;
}
 const __dt_i2cbus0_payload = {
	.clk_khz = 0,
	.i2c_addr = 17,
	.int_num = 0,
};

devtree_node_t const __dt_i2cbus0 = {
	.name = "i2cbus0",
	.compatible = "i2c",
	.payload = &__dt_i2cbus0_payload,
	.childs = __dt_i2cbus0_childs,
};


// __dt_i2craw0
devtree_node_t const __dt_i2craw0 = {
	.name = "i2craw0",
	.compatible = "i2c,raw",
	.payload = 0x0,
	.childs = 0x0,
};


// __dt_env0
struct{
	uint8_t i2c_addr;
	uint8_t mode;
	uint8_t features;
	uint8_t standby_time;
	uint8_t filter;
	uint8_t ovsampl_temp;
	uint8_t ovsampl_pres;
	uint8_t ovsampl_hum;
}
 const __dt_env0_payload = {
	.i2c_addr = 118,
	.mode = 1,
	.features = 7,
	.standby_time = 0,
	.filter = 0,
	.ovsampl_temp = 1,
	.ovsampl_pres = 1,
	.ovsampl_hum = 1,
};

devtree_node_t const __dt_env0 = {
	.name = "env0",
	.compatible = "bme280",
	.payload = &__dt_env0_payload,
	.childs = 0x0,
};


// __dt_mcp230170a
devtree_node_t const * const __dt_mcp230170a_childs[] = {
	&__dt_gpiomcpa,
	0x0
};

struct{
	uint8_t port;
	uint8_t i2c_addr;
}
 const __dt_mcp230170a_payload = {
	.port = 0,
	.i2c_addr = 33,
};

devtree_node_t const __dt_mcp230170a = {
	.name = "mcp230170a",
	.compatible = "mcp23017",
	.payload = &__dt_mcp230170a_payload,
	.childs = __dt_mcp230170a_childs,
};


// __dt_gpiomcpa
devtree_node_t const * const __dt_gpiomcpa_childs[] = {
	&__dt_gpiomcpap0,
	0x0
};

struct{
	uint32_t in_mask;
	uint32_t out_mask;
	uint32_t int_mask;
	uint32_t invert_mask;
	uint32_t int_num;
}
 const __dt_gpiomcpa_payload = {
	.in_mask = 0,
	.out_mask = 255,
	.int_mask = 0,
	.invert_mask = 255,
	.int_num = 0,
};

devtree_node_t const __dt_gpiomcpa = {
	.name = "gpiomcpa",
	.compatible = "gpio",
	.payload = &__dt_gpiomcpa_payload,
	.childs = __dt_gpiomcpa_childs,
};


// __dt_gpiomcpap0
struct{
	uint32_t in_mask;
	uint32_t out_mask;
	uint32_t int_mask;
	void *hw;
}
 const __dt_gpiomcpap0_payload = {
	.in_mask = 0,
	.out_mask = 255,
	.int_mask = 0,
	.hw = (void*)0,
};

devtree_node_t const __dt_gpiomcpap0 = {
	.name = "gpiomcpap0",
	.compatible = "gpio,port",
	.payload = &__dt_gpiomcpap0_payload,
	.childs = 0x0,
};


// __dt_mcp230170b
devtree_node_t const * const __dt_mcp230170b_childs[] = {
	&__dt_gpiomcpb,
	0x0
};

struct{
	uint8_t port;
	uint8_t i2c_addr;
}
 const __dt_mcp230170b_payload = {
	.port = 1,
	.i2c_addr = 33,
};

devtree_node_t const __dt_mcp230170b = {
	.name = "mcp230170b",
	.compatible = "mcp23017",
	.payload = &__dt_mcp230170b_payload,
	.childs = __dt_mcp230170b_childs,
};


// __dt_gpiomcpb
devtree_node_t const * const __dt_gpiomcpb_childs[] = {
	&__dt_gpiomcpbp0,
	0x0
};

struct{
	uint32_t in_mask;
	uint32_t out_mask;
	uint32_t int_mask;
	uint32_t invert_mask;
	uint32_t int_num;
}
 const __dt_gpiomcpb_payload = {
	.in_mask = 255,
	.out_mask = 0,
	.int_mask = 255,
	.invert_mask = 255,
	.int_num = 0,
};

devtree_node_t const __dt_gpiomcpb = {
	.name = "gpiomcpb",
	.compatible = "gpio",
	.payload = &__dt_gpiomcpb_payload,
	.childs = __dt_gpiomcpb_childs,
};


// __dt_gpiomcpbp0
struct{
	uint32_t in_mask;
	uint32_t out_mask;
	uint32_t int_mask;
	void *hw;
}
 const __dt_gpiomcpbp0_payload = {
	.in_mask = 255,
	.out_mask = 0,
	.int_mask = 255,
	.hw = (void*)0,
};

devtree_node_t const __dt_gpiomcpbp0 = {
	.name = "gpiomcpbp0",
	.compatible = "gpio,port",
	.payload = &__dt_gpiomcpbp0_payload,
	.childs = 0x0,
};


// __dt_dspssd1306
devtree_node_t const * const __dt_dspssd1306_childs[] = {
	&__dt_vrami2c,
	0x0
};

struct{
	uint8_t slave;
	void *hw;
}
 const __dt_dspssd1306_payload = {
	.slave = 60,
	.hw = (void*)0,
};

devtree_node_t const __dt_dspssd1306 = {
	.name = "dspssd1306",
	.compatible = "ssd1306",
	.payload = &__dt_dspssd1306_payload,
	.childs = __dt_dspssd1306_childs,
};


// __dt_vrami2c
devtree_node_t const * const __dt_vrami2c_childs[] = {
	&__dt_vramrawi2c,
	&__dt_vramtermi2c,
	0x0
};

struct{
	uint16_t height;
	uint16_t width;
	uint8_t contrast;
	uint8_t flags;
	uint16_t refresh_ms;
}
 const __dt_vrami2c_payload = {
	.height = 64,
	.width = 128,
	.contrast = 16,
	.flags = 7,
	.refresh_ms = 100,
};

devtree_node_t const __dt_vrami2c = {
	.name = "vrami2c",
	.compatible = "vram",
	.payload = &__dt_vrami2c_payload,
	.childs = __dt_vrami2c_childs,
};


// __dt_vramrawi2c
devtree_node_t const __dt_vramrawi2c = {
	.name = "vramrawi2c",
	.compatible = "vram,raw",
	.payload = 0x0,
	.childs = 0x0,
};


// __dt_vramtermi2c
devtree_node_t const * const __dt_vramtermi2c_childs[] = {
	&__dt_termssd1306,
	0x0
};

devtree_node_t const __dt_vramtermi2c = {
	.name = "vramtermi2c",
	.compatible = "vram,term",
	.payload = 0x0,
	.childs = __dt_vramtermi2c_childs,
};


// __dt_termssd1306
devtree_node_t const * const __dt_termssd1306_childs[] = {
	&__dt_ttyi2c,
	0x0
};

struct{
	uint8_t iflags;
	uint8_t oflags;
	uint8_t lflags;
	uint8_t tabs;
	uint16_t lines;
	uint16_t columns;
}
 const __dt_termssd1306_payload = {
	.iflags = 0,
	.oflags = 2,
	.lflags = 30,
	.tabs = 4,
	.lines = 0,
	.columns = 0,
};

devtree_node_t const __dt_termssd1306 = {
	.name = "termssd1306",
	.compatible = "terminal",
	.payload = &__dt_termssd1306_payload,
	.childs = __dt_termssd1306_childs,
};


// __dt_ttyi2c
devtree_node_t const __dt_ttyi2c = {
	.name = "ttyi2c",
	.compatible = "terminal,raw",
	.payload = 0x0,
	.childs = 0x0,
};


