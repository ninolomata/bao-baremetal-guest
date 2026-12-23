## SPDX-License-Identifier: Apache-2.0
## Copyright (c) Bao Project and Contributors. All rights reserved.

ifeq ($(NO_CONSOLE),y)
plat_c_srcs:=no_console.c
else
plat_c_srcs:=ae350.c
endif
plat_s_srcs:=
