## SPDX-License-Identifier: Apache-2.0
## Copyright (c) Bao Project and Contributors. All rights reserved.

ARCH:=riscv
# AIA: supervisor-level APLIC + IMSIC (matches bao hypervisor platform config)
IRQC:=AIA

# The board has a single UART. A guest that does not own it is built with
# NO_CONSOLE=y, which leaves the console functions empty.
ifeq ($(NO_CONSOLE),y)
drivers:=
else
drivers:=8250_uart
endif
