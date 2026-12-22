/**
 * Copyright (C) 2016 Jan Nowotsch
 * Author Jan Nowotsch	<jan.nowotsch@gmail.com>
 *
 * Released under the terms of the GNU GPL v2.0
 */



#include <arch/arch.h>
#include <arch/avr/register.h>
#include <kernel/init.h>
#include <sys/devicetree.h>


/* local functions */
static int init(void){
	/* clear reset flags */
	mreg_w(MCUSR, 0x0);

	/* set watchdog prescale value and interrupt */
	asm volatile(
		"sts	%[reg], %[en]\n"
		"sts	%[reg], %[val]\n"
		:
		: [reg] "i" (WDTCSR),
		  [en] "r" ((0x1 << WDTCSR_WDCE) | (0x1 << WDTCSR_WDE)),
		  [val] "r" ((0x1 << WDTCSR_WDIE) | (DEVTREE_PLT_WDT_PRESCALE << WDTCSR_WDP0))
	);

	return 0;
}

platform_init(1, first, init);
