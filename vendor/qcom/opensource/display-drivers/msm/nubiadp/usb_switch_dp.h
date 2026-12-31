// SPDX-License-Identifier: GPL-2.0-only
/*
 * Copyright (c) 2022-2099, Nubia ltd. All rights reserved.
 */

#ifndef USB_SWITCH_DP_H
#define USB_SWITCH_DP_H

#include <linux/of.h>
#include <linux/notifier.h>
#if IS_ENABLED(CONFIG_QCOM_FSA4480_I2C)
#include <linux/soc/qcom/fsa4480-i2c.h>
#endif

enum switch_function {
	SWITCH_MIC_GND_SWAP,
	SWITCH_USBC_ORIENTATION_CC1,
	SWITCH_USBC_ORIENTATION_CC2,
	SWITCH_USBC_DISPLAYPORT_DISCONNECTED,
	SWITCH_EVENT_MAX,
};

#if IS_ENABLED(CONFIG_NX729S_DP)
int dp_switch_event(struct device_node *node, enum switch_function event);
#elif IS_ENABLED(CONFIG_QCOM_FSA4480_I2C)
int dp_switch_event(struct device_node *node, enum fsa_function event);
#endif

#endif
