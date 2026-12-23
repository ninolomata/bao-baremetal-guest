/**
 * SPDX-License-Identifier: Apache-2.0
 * Copyright (c) Bao Project and Contributors. All rights reserved.
 */

#include <plat.h>

/**
 * Console used when the board's only UART is assigned to another guest: output is discarded and
 * there is no input.
 */

void uart_init(void) { }

void uart_putc(char c)
{
    (void)c;
}

char uart_getchar(void)
{
    return 0;
}

void uart_enable_rxirq(void) { }

void uart_clear_rxirq(void) { }
