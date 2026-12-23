/**
 * SPDX-License-Identifier: Apache-2.0
 * Copyright (c) Bao Project and Contributors. All rights reserved.
 */

#include <plat.h>
#include <8250_uart.h>
#include <aplic.h>

#define AE350_UART_BAUDRATE  115200
#define AE350_UART_CLK_FREQ  19660800
#define AE350_UART_REG_SHIFT 2
#define AE350_UART_REG_WIDTH 4

void uart_init(void)
{
    uart8250_init(UART_ADDR, AE350_UART_CLK_FREQ, AE350_UART_BAUDRATE, AE350_UART_REG_SHIFT,
        AE350_UART_REG_WIDTH);
}

void uart_putc(char c)
{
    uart8250_putc(c);
}

char uart_getchar(void)
{
    return (char)uart8250_getc();
}

void uart_enable_rxirq(void)
{
    uart8250_enable_rx_int();
}

void uart_clear_rxirq(void)
{
    uart8250_interrupt_handler();
}

/**
 * The UART interrupt line is active-high level sensitive. Every other interrupt keeps the
 * edge-rising default.
 */
uint32_t irqc_get_irq_sense(unsigned long int_id)
{
    if (int_id == UART_IRQ_ID) {
        return APLIC_SOURCECFG_SM_LEVEL_HIGH;
    }
    return APLIC_SOURCECFG_SM_EDGE_RISE;
}
