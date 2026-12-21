/* generated based on the device tree script "build/atmega1284p/debug/sys/devicetree.i.dts" */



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
devtree_node_t const __dt_eeprom0;
devtree_node_t const __dt_pwm0;
devtree_node_t const __dt_pwm1;
devtree_node_t const __dt_porta;
devtree_node_t const __dt_gpio0;
devtree_node_t const __dt_gpio0pswitches;
devtree_node_t const __dt_gpio0padc;
devtree_node_t const __dt_gpiointfwdmcp;
devtree_node_t const __dt_portb;
devtree_node_t const __dt_gpio1;
devtree_node_t const __dt_gpio1iuled;
devtree_node_t const __dt_hb0;
devtree_node_t const __dt_portc;
devtree_node_t const __dt_gpio2;
devtree_node_t const __dt_gpio2pint;
devtree_node_t const __dt_spi0;
devtree_node_t const __dt_term1;
devtree_node_t const __dt_ttyspi0;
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
devtree_node_t const __dt_uart1;
devtree_node_t const __dt_eth0;
devtree_node_t const __dt_uart2;
devtree_node_t const __dt_brdg0uarti;
devtree_node_t const __dt_brdg0uart;
devtree_node_t const __dt_uart3;
devtree_node_t const __dt_termbrdg0;
devtree_node_t const __dt_ttybrdg0;
devtree_node_t const __dt_i2c1;
devtree_node_t const __dt_i2cbus1;
devtree_node_t const __dt_brdg0i2ci;
devtree_node_t const __dt_loop0;
devtree_node_t const __dt_loopterm0;
devtree_node_t const __dt_term2;
devtree_node_t const __dt_ttyloop0;


/* root definitions */
// __dt_root
devtree_node_t const * const __dt_root_childs[] = {
	&__dt_arch,
	&__dt_memory,
	&__dt_uart0,
	&__dt_eeprom0,
	&__dt_pwm0,
	&__dt_pwm1,
	&__dt_porta,
	&__dt_portb,
	&__dt_portc,
	&__dt_spi0,
	&__dt_i2c0,
	&__dt_uart1,
	&__dt_uart2,
	&__dt_brdg0uart,
	&__dt_i2c1,
	&__dt_loop0,
	&__dt_loopterm0,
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
	.num_ints = 42,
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
	.sys_clk_hz = 20000000,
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


// __dt_eeprom0
struct{
	void *regs;
	uint16_t mem_base;
	uint16_t mem_size;
	uint8_t int_num;
}
 const __dt_eeprom0_payload = {
	.regs = (void*)0x3f,
	.mem_base = 0,
	.mem_size = 4096,
	.int_num = 25,
};

devtree_node_t const __dt_eeprom0 = {
	.name = "eeprom0",
	.compatible = "avr,eeprom",
	.payload = &__dt_eeprom0_payload,
	.childs = 0x0,
};


// __dt_pwm0
struct{
	void *regs;
	void *tifr;
	void *tifr_mask;
	void *prr;
	uint8_t prr_mask;
	void *ddr;
	uint8_t ddr_mask;
}
 const __dt_pwm0_payload = {
	.regs = (void*)0x44,
	.tifr = (void*)0x35,
	.tifr_mask = (void*)0x6e,
	.prr = (void*)0x64,
	.prr_mask = 32,
	.ddr = (void*)0x24,
	.ddr_mask = 24,
};

devtree_node_t const __dt_pwm0 = {
	.name = "pwm0",
	.compatible = "avr,pwm8",
	.payload = &__dt_pwm0_payload,
	.childs = 0x0,
};


// __dt_pwm1
struct{
	void *regs;
	void *tifr;
	void *tifr_mask;
	void *prr;
	uint8_t prr_mask;
	void *ddr;
	uint8_t ddr_mask;
}
 const __dt_pwm1_payload = {
	.regs = (void*)0x80,
	.tifr = (void*)0x36,
	.tifr_mask = (void*)0x6f,
	.prr = (void*)0x64,
	.prr_mask = 8,
	.ddr = (void*)0x2a,
	.ddr_mask = 48,
};

devtree_node_t const __dt_pwm1 = {
	.name = "pwm1",
	.compatible = "avr,pwm16",
	.payload = &__dt_pwm1_payload,
	.childs = 0x0,
};


// __dt_porta
devtree_node_t const * const __dt_porta_childs[] = {
	&__dt_gpio0,
	0x0
};

struct{
	void *regs;
	void *pcicr;
	void *pc_mask;
	uint8_t pullup_mask;
}
 const __dt_porta_payload = {
	.regs = (void*)0x20,
	.pcicr = (void*)0x68,
	.pc_mask = (void*)0x6b,
	.pullup_mask = 240,
};

devtree_node_t const __dt_porta = {
	.name = "porta",
	.compatible = "avr,gpio",
	.payload = &__dt_porta_payload,
	.childs = __dt_porta_childs,
};


// __dt_gpio0
devtree_node_t const * const __dt_gpio0_childs[] = {
	&__dt_gpio0pswitches,
	&__dt_gpio0padc,
	&__dt_gpiointfwdmcp,
	0x0
};

struct{
	uint8_t in_mask;
	uint8_t out_mask;
	uint8_t int_mask;
	uint8_t invert_mask;
	uint8_t int_num;
}
 const __dt_gpio0_payload = {
	.in_mask = 255,
	.out_mask = 0,
	.int_mask = 241,
	.invert_mask = 240,
	.int_num = 4,
};

devtree_node_t const __dt_gpio0 = {
	.name = "gpio0",
	.compatible = "gpio",
	.payload = &__dt_gpio0_payload,
	.childs = __dt_gpio0_childs,
};


// __dt_gpio0pswitches
struct{
	uint8_t in_mask;
	uint8_t out_mask;
	uint8_t int_mask;
	void *hw;
}
 const __dt_gpio0pswitches_payload = {
	.in_mask = 240,
	.out_mask = 0,
	.int_mask = 240,
	.hw = (void*)0,
};

devtree_node_t const __dt_gpio0pswitches = {
	.name = "gpio0pswitches",
	.compatible = "gpio,port",
	.payload = &__dt_gpio0pswitches_payload,
	.childs = 0x0,
};


// __dt_gpio0padc
struct{
	uint8_t in_mask;
	uint8_t out_mask;
	uint8_t int_mask;
	void *hw;
}
 const __dt_gpio0padc_payload = {
	.in_mask = 15,
	.out_mask = 0,
	.int_mask = 0,
	.hw = (void*)0,
};

devtree_node_t const __dt_gpio0padc = {
	.name = "gpio0padc",
	.compatible = "gpio,port",
	.payload = &__dt_gpio0padc_payload,
	.childs = 0x0,
};


// __dt_gpiointfwdmcp
struct{
	uint8_t pin;
	uint8_t int_num;
}
 const __dt_gpiointfwdmcp_payload = {
	.pin = 0,
	.int_num = 37,
};

devtree_node_t const __dt_gpiointfwdmcp = {
	.name = "gpiointfwdmcp",
	.compatible = "gpio,intfwd",
	.payload = &__dt_gpiointfwdmcp_payload,
	.childs = 0x0,
};


// __dt_portb
devtree_node_t const * const __dt_portb_childs[] = {
	&__dt_gpio1,
	0x0
};

struct{
	void *regs;
	void *pcicr;
	void *pc_mask;
	uint8_t pullup_mask;
}
 const __dt_portb_payload = {
	.regs = (void*)0x23,
	.pcicr = (void*)0x68,
	.pc_mask = (void*)0x6c,
	.pullup_mask = 1,
};

devtree_node_t const __dt_portb = {
	.name = "portb",
	.compatible = "avr,gpio",
	.payload = &__dt_portb_payload,
	.childs = __dt_portb_childs,
};


// __dt_gpio1
devtree_node_t const * const __dt_gpio1_childs[] = {
	&__dt_gpio1iuled,
	&__dt_hb0,
	0x0
};

struct{
	uint8_t in_mask;
	uint8_t out_mask;
	uint8_t int_mask;
	uint8_t invert_mask;
	uint8_t int_num;
}
 const __dt_gpio1_payload = {
	.in_mask = 0,
	.out_mask = 3,
	.int_mask = 0,
	.invert_mask = 3,
	.int_num = 0,
};

devtree_node_t const __dt_gpio1 = {
	.name = "gpio1",
	.compatible = "gpio",
	.payload = &__dt_gpio1_payload,
	.childs = __dt_gpio1_childs,
};


// __dt_gpio1iuled
struct{
	uint8_t pin;
	uint8_t mode;
	void *hw;
}
 const __dt_gpio1iuled_payload = {
	.pin = 0,
	.mode = 2,
	.hw = (void*)0,
};

devtree_node_t const __dt_gpio1iuled = {
	.name = "gpio1iuled",
	.compatible = "gpio,pin",
	.payload = &__dt_gpio1iuled_payload,
	.childs = 0x0,
};


// __dt_hb0
struct{
	uint8_t pin;
	uint16_t wave;
	uint16_t period_ms;
}
 const __dt_hb0_payload = {
	.pin = 1,
	.wave = 1285,
	.period_ms = 200,
};

devtree_node_t const __dt_hb0 = {
	.name = "hb0",
	.compatible = "kernel,heartbeat",
	.payload = &__dt_hb0_payload,
	.childs = 0x0,
};


// __dt_portc
devtree_node_t const * const __dt_portc_childs[] = {
	&__dt_gpio2,
	0x0
};

struct{
	void *regs;
	void *pcicr;
	void *pc_mask;
	uint8_t pullup_mask;
}
 const __dt_portc_payload = {
	.regs = (void*)0x26,
	.pcicr = (void*)0x68,
	.pc_mask = (void*)0x6d,
	.pullup_mask = 192,
};

devtree_node_t const __dt_portc = {
	.name = "portc",
	.compatible = "avr,gpio",
	.payload = &__dt_portc_payload,
	.childs = __dt_portc_childs,
};


// __dt_gpio2
devtree_node_t const * const __dt_gpio2_childs[] = {
	&__dt_gpio2pint,
	0x0
};

struct{
	uint8_t in_mask;
	uint8_t out_mask;
	uint8_t int_mask;
	uint8_t invert_mask;
	uint8_t int_num;
}
 const __dt_gpio2_payload = {
	.in_mask = 192,
	.out_mask = 192,
	.int_mask = 192,
	.invert_mask = 192,
	.int_num = 6,
};

devtree_node_t const __dt_gpio2 = {
	.name = "gpio2",
	.compatible = "gpio",
	.payload = &__dt_gpio2_payload,
	.childs = __dt_gpio2_childs,
};


// __dt_gpio2pint
struct{
	uint8_t in_mask;
	uint8_t out_mask;
	uint8_t int_mask;
	void *hw;
}
 const __dt_gpio2pint_payload = {
	.in_mask = 192,
	.out_mask = 192,
	.int_mask = 192,
	.hw = (void*)0,
};

devtree_node_t const __dt_gpio2pint = {
	.name = "gpio2pint",
	.compatible = "gpio,port",
	.payload = &__dt_gpio2pint_payload,
	.childs = 0x0,
};


// __dt_spi0
devtree_node_t const * const __dt_spi0_childs[] = {
	&__dt_term1,
	0x0
};

struct{
	void *regs;
	void *ddr;
	uint8_t miso;
	uint8_t mosi;
	uint8_t sck;
	void *prr;
	uint8_t prr_mask;
	uint8_t int_num;
	uint8_t dev_mode;
	uint8_t sample_mode;
	uint8_t data_order;
	uint8_t prescaler;
}
 const __dt_spi0_payload = {
	.regs = (void*)0x4c,
	.ddr = (void*)0x24,
	.miso = 64,
	.mosi = 32,
	.sck = 128,
	.prr = (void*)0x64,
	.prr_mask = 4,
	.int_num = 19,
	.dev_mode = 1,
	.sample_mode = 0,
	.data_order = 0,
	.prescaler = 1,
};

devtree_node_t const __dt_spi0 = {
	.name = "spi0",
	.compatible = "avr,spi",
	.payload = &__dt_spi0_payload,
	.childs = __dt_spi0_childs,
};


// __dt_term1
devtree_node_t const * const __dt_term1_childs[] = {
	&__dt_ttyspi0,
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


// __dt_ttyspi0
devtree_node_t const __dt_ttyspi0 = {
	.name = "ttyspi0",
	.compatible = "terminal,raw",
	.payload = 0x0,
	.childs = 0x0,
};


// __dt_i2c0
devtree_node_t const * const __dt_i2c0_childs[] = {
	&__dt_i2cbus0,
	0x0
};

struct{
	void *regs;
	void *prr;
	uint8_t prr_mask;
}
 const __dt_i2c0_payload = {
	.regs = (void*)0xb8,
	.prr = (void*)0x64,
	.prr_mask = 128,
};

devtree_node_t const __dt_i2c0 = {
	.name = "i2c0",
	.compatible = "avr,i2c",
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
	.i2c_addr = 16,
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
	uint8_t in_mask;
	uint8_t out_mask;
	uint8_t int_mask;
	uint8_t invert_mask;
	uint8_t int_num;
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
	uint8_t in_mask;
	uint8_t out_mask;
	uint8_t int_mask;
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
	uint8_t in_mask;
	uint8_t out_mask;
	uint8_t int_mask;
	uint8_t invert_mask;
	uint8_t int_num;
}
 const __dt_gpiomcpb_payload = {
	.in_mask = 255,
	.out_mask = 0,
	.int_mask = 255,
	.invert_mask = 255,
	.int_num = 37,
};

devtree_node_t const __dt_gpiomcpb = {
	.name = "gpiomcpb",
	.compatible = "gpio",
	.payload = &__dt_gpiomcpb_payload,
	.childs = __dt_gpiomcpb_childs,
};


// __dt_gpiomcpbp0
struct{
	uint8_t in_mask;
	uint8_t out_mask;
	uint8_t int_mask;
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


// __dt_uart1
devtree_node_t const * const __dt_uart1_childs[] = {
	&__dt_eth0,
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
 const __dt_uart1_payload = {
	.regs = (void*)0xc8,
	.prr = (void*)0x64,
	.prr_mask = 16,
	.rx_int = 28,
	.tx_int = 30,
	.baudrate = 2400,
	.stop = 0,
	.parity = 0,
	.csize = 3,
};

devtree_node_t const __dt_uart1 = {
	.name = "uart1",
	.compatible = "avr,uart",
	.payload = &__dt_uart1_payload,
	.childs = __dt_uart1_childs,
};


// __dt_eth0
devtree_node_t const __dt_eth0 = {
	.name = "eth0",
	.compatible = "esp8266",
	.payload = 0x0,
	.childs = 0x0,
};


// __dt_uart2
devtree_node_t const * const __dt_uart2_childs[] = {
	&__dt_brdg0uarti,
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
 const __dt_uart2_payload = {
	.regs = (void*)0xc8,
	.prr = (void*)0x64,
	.prr_mask = 16,
	.rx_int = 28,
	.tx_int = 30,
	.baudrate = 115200,
	.stop = 0,
	.parity = 0,
	.csize = 3,
};

devtree_node_t const __dt_uart2 = {
	.name = "uart2",
	.compatible = "avr,uart",
	.payload = &__dt_uart2_payload,
	.childs = __dt_uart2_childs,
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
	.rx_int = 38,
	.tx_int = 39,
};

devtree_node_t const __dt_brdg0uart = {
	.name = "brdg0uart",
	.compatible = "bridge,itf",
	.payload = &__dt_brdg0uart_payload,
	.childs = __dt_brdg0uart_childs,
};


// __dt_uart3
devtree_node_t const * const __dt_uart3_childs[] = {
	&__dt_termbrdg0,
	0x0
};

devtree_node_t const __dt_uart3 = {
	.name = "uart3",
	.compatible = "bridge,uart-dev",
	.payload = 0x0,
	.childs = __dt_uart3_childs,
};


// __dt_termbrdg0
devtree_node_t const * const __dt_termbrdg0_childs[] = {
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
 const __dt_termbrdg0_payload = {
	.iflags = 0,
	.oflags = 0,
	.lflags = 0,
	.tabs = 0,
	.lines = 0,
	.columns = 0,
};

devtree_node_t const __dt_termbrdg0 = {
	.name = "termbrdg0",
	.compatible = "terminal",
	.payload = &__dt_termbrdg0_payload,
	.childs = __dt_termbrdg0_childs,
};


// __dt_ttybrdg0
devtree_node_t const __dt_ttybrdg0 = {
	.name = "ttybrdg0",
	.compatible = "terminal,raw",
	.payload = 0x0,
	.childs = 0x0,
};


// __dt_i2c1
devtree_node_t const * const __dt_i2c1_childs[] = {
	&__dt_i2cbus1,
	0x0
};

struct{
	void *regs;
	void *prr;
	uint8_t prr_mask;
}
 const __dt_i2c1_payload = {
	.regs = (void*)0xb8,
	.prr = (void*)0x64,
	.prr_mask = 128,
};

devtree_node_t const __dt_i2c1 = {
	.name = "i2c1",
	.compatible = "avr,i2c",
	.payload = &__dt_i2c1_payload,
	.childs = __dt_i2c1_childs,
};


// __dt_i2cbus1
devtree_node_t const * const __dt_i2cbus1_childs[] = {
	&__dt_brdg0i2ci,
	0x0
};

struct{
	uint16_t clk_khz;
	uint8_t i2c_addr;
	uint8_t int_num;
}
 const __dt_i2cbus1_payload = {
	.clk_khz = 100,
	.i2c_addr = 16,
	.int_num = 0,
};

devtree_node_t const __dt_i2cbus1 = {
	.name = "i2cbus1",
	.compatible = "i2c",
	.payload = &__dt_i2cbus1_payload,
	.childs = __dt_i2cbus1_childs,
};


// __dt_brdg0i2ci
struct{
	uint8_t id;
	uint8_t chunksize;
	uint8_t rx_int;
	uint8_t tx_int;
}
 const __dt_brdg0i2ci_payload = {
	.id = 0,
	.chunksize = 2,
	.rx_int = 40,
	.tx_int = 41,
};

devtree_node_t const __dt_brdg0i2ci = {
	.name = "brdg0i2ci",
	.compatible = "bridge,i2c-itf",
	.payload = &__dt_brdg0i2ci_payload,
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
	&__dt_term2,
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


// __dt_term2
devtree_node_t const * const __dt_term2_childs[] = {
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
 const __dt_term2_payload = {
	.iflags = 0,
	.oflags = 0,
	.lflags = 0,
	.tabs = 0,
	.lines = 0,
	.columns = 0,
};

devtree_node_t const __dt_term2 = {
	.name = "term2",
	.compatible = "terminal",
	.payload = &__dt_term2_payload,
	.childs = __dt_term2_childs,
};


// __dt_ttyloop0
devtree_node_t const __dt_ttyloop0 = {
	.name = "ttyloop0",
	.compatible = "terminal,raw",
	.payload = 0x0,
	.childs = 0x0,
};


