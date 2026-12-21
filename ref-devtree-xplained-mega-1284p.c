/* generated based on the device tree script "build/xplained-mega-1284p/debug/sys/devicetree.i.dts" */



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
devtree_node_t const __dt_memory;
devtree_node_t const __dt_flash;
devtree_node_t const __dt_kernel_flash;
devtree_node_t const __dt_app_flash;
devtree_node_t const __dt_ram;
devtree_node_t const __dt_registers;
devtree_node_t const __dt_kernel_data;
devtree_node_t const __dt_app_data;
devtree_node_t const __dt_heap;
devtree_node_t const __dt_uart0;
devtree_node_t const __dt_term0;
devtree_node_t const __dt_tty0;
devtree_node_t const __dt_klog;


/* root definitions */
// __dt_root
devtree_node_t const * const __dt_root_childs[] = {
	&__dt_arch,
	&__dt_memory,
	&__dt_uart0,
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
	.addr_width = 16,
	.reg_width = 8,
	.ncores = 1,
	.num_ints = 37,
	.timer_int = 8,
	.syscall_int = 35,
	.ipi_int = 0,
	.timer_cycle_time_us = 31250,
	.multi_core = 0,
	.core_mask = 1,
};

devtree_node_t const __dt_arch = {
	.name = "arch",
	.compatible = "",
	.payload = &__dt_arch_payload,
	.childs = __dt_arch_childs,
};


// __dt_plt
struct{
	uint32_t sys_clk_hz;
	uint8_t sys_clk_prescale;
	uint8_t wdt_prescale;
}
 const __dt_plt_payload = {
	.sys_clk_hz = 11059200,
	.sys_clk_prescale = 0,
	.wdt_prescale = 1,
};

devtree_node_t const __dt_plt = {
	.name = "plt",
	.compatible = "avr,platform",
	.payload = &__dt_plt_payload,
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
	.base = (void*)0,
	.size = 131072,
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
	.base = (void*)0,
	.size = 61440,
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
	.base = (void*)0xf000,
	.size = 69632,
};

devtree_node_t const __dt_app_flash = {
	.name = "app-flash",
	.compatible = "memory",
	.payload = &__dt_app_flash_payload,
	.childs = 0x0,
};


// __dt_ram
devtree_node_t const * const __dt_ram_childs[] = {
	&__dt_registers,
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
	.base = (void*)0x800000,
	.size = 16640,
};

devtree_node_t const __dt_ram = {
	.name = "ram",
	.compatible = "memory",
	.payload = &__dt_ram_payload,
	.childs = __dt_ram_childs,
};


// __dt_registers
struct{
	void *base;
	uint32_t size;
}
 const __dt_registers_payload = {
	.base = (void*)0x800000,
	.size = 256,
};

devtree_node_t const __dt_registers = {
	.name = "registers",
	.compatible = "memory",
	.payload = &__dt_registers_payload,
	.childs = 0x0,
};


// __dt_kernel_data
struct{
	void *base;
	uint32_t size;
}
 const __dt_kernel_data_payload = {
	.base = (void*)0x800100,
	.size = 5376,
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
	.base = (void*)0x801600,
	.size = 5120,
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
	.base = (void*)0x802a00,
	.size = 5888,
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
	void *prr;
	uint8_t prr_mask;
	uint8_t rx_int;
	uint8_t tx_int;
	uint32_t baudrate;
	uint8_t stop;
	uint8_t parity;
	uint8_t csize;
}
 const __dt_uart0_payload = {
	.regs = (void*)0xc0,
	.prr = (void*)0x64,
	.prr_mask = 2,
	.rx_int = 20,
	.tx_int = 22,
	.baudrate = 115200,
	.stop = 0,
	.parity = 0,
	.csize = 3,
};

devtree_node_t const __dt_uart0 = {
	.name = "uart0",
	.compatible = "avr,uart",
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


