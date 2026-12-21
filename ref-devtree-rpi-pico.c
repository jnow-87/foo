/* generated based on the device tree script "build/rpi-pico/debug/sys/devicetree.i.dts" */



#ifdef BUILD_HOST
#include <stdint.h>
#else
#include <sys/types.h>
#endif // BUILD_HOST

#include <sys/devtree.h>


/* root declarations */
devtree_node_t const __dt_root;
devtree_node_t const __dt_arch;
devtree_node_t const __dt_plt;
devtree_node_t const __dt_pll_sys;
devtree_node_t const __dt_pll_usb;
devtree_node_t const __dt_memory;
devtree_node_t const __dt_flash;
devtree_node_t const __dt_kernel_flash;
devtree_node_t const __dt_app_flash;
devtree_node_t const __dt_ram;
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
devtree_node_t const __dt_port0;
devtree_node_t const __dt_gpio0;
devtree_node_t const __dt_gpio0p0;
devtree_node_t const __dt_gpio0iuled;
devtree_node_t const __dt_hb0;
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
	&__dt_port0,
	&__dt_i2c0,
	0x0
};

devtree_node_t const __dt_root = {
	.name = "root",
	.compatible = "",
	.payload = 0x0,
	.childs = __dt_root_childs,
};


// __dt_arch
devtree_node_t const * const __dt_arch_childs[] = {
	&__dt_plt,
	0x0
};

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
	.addr_width = 32,
	.reg_width = 32,
	.ncores = 2,
	.num_ints = 44,
	.timer_int = 15,
	.syscall_int = 11,
	.ipi_int = 31,
	.timer_cycle_time_us = 125000,
	.multi_core = 1,
	.core_mask = 3,
};

devtree_node_t const __dt_arch = {
	.name = "arch",
	.compatible = "",
	.payload = &__dt_arch_payload,
	.childs = __dt_arch_childs,
};


// __dt_plt
devtree_node_t const * const __dt_plt_childs[] = {
	&__dt_pll_sys,
	&__dt_pll_usb,
	0x0
};

struct{
	uint32_t crystal_clk_khz;
	uint32_t system_clk_kHz;
	uint32_t peripheral_clk_kz;
	uint8_t gpio_funcsel[30];
	uint8_t gpio_v33;
}
 const __dt_plt_payload = {
	.crystal_clk_khz = 12000,
	.system_clk_kHz = 0,
	.peripheral_clk_kz = 0,
	.gpio_funcsel = {
		2,
		2,
		31,
		31,
		5,
		5,
		5,
		5,
		31,
		31,
		31,
		31,
		31,
		31,
		31,
		5,
		3,
		3,
		31,
		31,
		31,
		31,
		31,
		31,
		31,
		5,
		31,
		31,
		31,
		31,
	},
	.gpio_v33 = 1,
};

devtree_node_t const __dt_plt = {
	.name = "plt",
	.compatible = "rp2040,platform",
	.payload = &__dt_plt_payload,
	.childs = __dt_plt_childs,
};


// __dt_pll_sys
struct{
	uint8_t ref_div;
	uint8_t post_div1;
	uint8_t post_div2;
	uint16_t feedback_div;
}
 const __dt_pll_sys_payload = {
	.ref_div = 1,
	.post_div1 = 6,
	.post_div2 = 2,
	.feedback_div = 133,
};

devtree_node_t const __dt_pll_sys = {
	.name = "pll_sys",
	.compatible = "rp2040,pll",
	.payload = &__dt_pll_sys_payload,
	.childs = 0x0,
};


// __dt_pll_usb
struct{
	uint8_t ref_div;
	uint8_t post_div1;
	uint8_t post_div2;
	uint16_t feedback_div;
}
 const __dt_pll_usb_payload = {
	.ref_div = 1,
	.post_div1 = 6,
	.post_div2 = 4,
	.feedback_div = 96,
};

devtree_node_t const __dt_pll_usb = {
	.name = "pll_usb",
	.compatible = "rp2040,pll",
	.payload = &__dt_pll_usb_payload,
	.childs = 0x0,
};


// __dt_memory
devtree_node_t const * const __dt_memory_childs[] = {
	&__dt_flash,
	&__dt_ram,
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


// __dt_flash
devtree_node_t const * const __dt_flash_childs[] = {
	&__dt_kernel_flash,
	&__dt_app_flash,
	0x0
};

struct{
	void *base;
	uint32_t size;
}
 const __dt_flash_payload = {
	.base = (void*)0x10000000,
	.size = 2097152,
};

devtree_node_t const __dt_flash = {
	.name = "flash",
	.compatible = "memory",
	.payload = &__dt_flash_payload,
	.childs = __dt_flash_childs,
};


// __dt_kernel_flash
struct{
	void *base;
	uint32_t size;
}
 const __dt_kernel_flash_payload = {
	.base = (void*)0x10000000,
	.size = 1048576,
};

devtree_node_t const __dt_kernel_flash = {
	.name = "kernel-flash",
	.compatible = "memory",
	.payload = &__dt_kernel_flash_payload,
	.childs = 0x0,
};


// __dt_app_flash
struct{
	void *base;
	uint32_t size;
}
 const __dt_app_flash_payload = {
	.base = (void*)0x10100000,
	.size = 1048576,
};

devtree_node_t const __dt_app_flash = {
	.name = "app-flash",
	.compatible = "memory",
	.payload = &__dt_app_flash_payload,
	.childs = 0x0,
};


// __dt_ram
devtree_node_t const * const __dt_ram_childs[] = {
	&__dt_kernel_data,
	&__dt_app_data,
	&__dt_heap,
	0x0
};

struct{
	void *base;
	uint32_t size;
}
 const __dt_ram_payload = {
	.base = (void*)0x20000000,
	.size = 270336,
};

devtree_node_t const __dt_ram = {
	.name = "ram",
	.compatible = "memory",
	.payload = &__dt_ram_payload,
	.childs = __dt_ram_childs,
};


// __dt_kernel_data
struct{
	void *base;
	uint32_t size;
}
 const __dt_kernel_data_payload = {
	.base = (void*)0x20000000,
	.size = 32768,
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
	.base = (void*)0x20008000,
	.size = 32768,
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
	.base = (void*)0x20010000,
	.size = 204800,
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
	void *regs;
	uint8_t reset_id;
	uint8_t int_num;
	uint8_t rx_vint;
	uint8_t tx_vint;
	uint32_t baudrate;
	uint8_t stop;
	uint8_t parity;
	uint8_t csize;
}
 const __dt_uart0_payload = {
	.regs = (void*)0x40034000,
	.reset_id = 22,
	.int_num = 36,
	.rx_vint = 42,
	.tx_vint = 43,
	.baudrate = 115200,
	.stop = 0,
	.parity = 0,
	.csize = 3,
};

devtree_node_t const __dt_uart0 = {
	.name = "uart0",
	.compatible = "rp2040,uart",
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
	.iflags = 0,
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


// __dt_port0
devtree_node_t const * const __dt_port0_childs[] = {
	&__dt_gpio0,
	0x0
};

struct{
	uint32_t pu_mask;
	uint32_t pd_mask;
	uint32_t schmitt_en;
	uint32_t slewfast;
	uint32_t drv_2ma;
	uint32_t drv_4ma;
	uint32_t drv_8ma;
	uint32_t drv_12ma;
}
 const __dt_port0_payload = {
	.pu_mask = 0,
	.pd_mask = 48,
	.schmitt_en = 48,
	.slewfast = 0,
	.drv_2ma = 48,
	.drv_4ma = 0,
	.drv_8ma = 0,
	.drv_12ma = 33587200,
};

devtree_node_t const __dt_port0 = {
	.name = "port0",
	.compatible = "rp2040,gpio",
	.payload = &__dt_port0_payload,
	.childs = __dt_port0_childs,
};


// __dt_gpio0
devtree_node_t const * const __dt_gpio0_childs[] = {
	&__dt_gpio0p0,
	&__dt_gpio0iuled,
	&__dt_hb0,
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
	.in_mask = 48,
	.out_mask = 33587392,
	.int_mask = 48,
	.invert_mask = 192,
	.int_num = 29,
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
	.in_mask = 48,
	.out_mask = 192,
	.int_mask = 48,
	.hw = (void*)0,
};

devtree_node_t const __dt_gpio0p0 = {
	.name = "gpio0p0",
	.compatible = "gpio,port",
	.payload = &__dt_gpio0p0_payload,
	.childs = 0x0,
};


// __dt_gpio0iuled
struct{
	uint8_t pin;
	uint8_t mode;
	void *hw;
}
 const __dt_gpio0iuled_payload = {
	.pin = 15,
	.mode = 2,
	.hw = (void*)0,
};

devtree_node_t const __dt_gpio0iuled = {
	.name = "gpio0iuled",
	.compatible = "gpio,pin",
	.payload = &__dt_gpio0iuled_payload,
	.childs = 0x0,
};


// __dt_hb0
struct{
	uint8_t pin;
	uint16_t wave;
	uint16_t period_ms;
}
 const __dt_hb0_payload = {
	.pin = 25,
	.wave = 1285,
	.period_ms = 200,
};

devtree_node_t const __dt_hb0 = {
	.name = "hb0",
	.compatible = "kernel,heartbeat",
	.payload = &__dt_hb0_payload,
	.childs = 0x0,
};


// __dt_i2c0
devtree_node_t const * const __dt_i2c0_childs[] = {
	&__dt_i2cbus0,
	0x0
};

struct{
	void *regs;
	uint8_t reset_id;
}
 const __dt_i2c0_payload = {
	.regs = (void*)0x40044000,
	.reset_id = 3,
};

devtree_node_t const __dt_i2c0 = {
	.name = "i2c0",
	.compatible = "rp2040,i2c",
	.payload = &__dt_i2c0_payload,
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
	.clk_khz = 100,
	.i2c_addr = 18,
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


