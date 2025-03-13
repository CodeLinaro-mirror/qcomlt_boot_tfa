/*
 * Copyright (c) 2013-2025, Arm Limited and Contributors. All rights reserved.
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

#ifndef _OPTEED_SVC_H
#define _OPTEED_SVC_H

#include <stdint.h>
#include <common/debug.h>

#if defined(SPD_opteed)
/**
 * opteed_smc_handler - pass an SMC call down to OP-TEE for handling.
 * This function is responsible for handling all SMCs in the Trusted OS/App
 * range or potentially vendor specific ranges from the non-secure state
 * as defined in the SMC Calling Convention Document. It is also responsible
 * for communicating with the Secure payload to delegate work and return
 * results back to the non-secure state. Lastly it will also return any
 * information that OPTEE needs to do the work assigned to it.
 *
 * @smc_fid: SMC function ID
 * @x1: SMC parameter 1
 * @x2: SMC parameter 2
 * @x3: SMC parameter 3
 * @x4: SMC parameter 4
 * @cookie: contect data
 * @handle: handle to the current secure state
 * @flags: SMC flags
 */
uintptr_t opteed_smc_handler(uint32_t smc_fid,
			 u_register_t x1,
			 u_register_t x2,
			 u_register_t x3,
			 u_register_t x4,
			 void *cookie,
			 void *handle,
			 u_register_t flags);
#else
static inline uintptr_t opteed_smc_handler(uint32_t smc_fid,
			 u_register_t x1,
			 u_register_t x2,
			 u_register_t x3,
			 u_register_t x4,
			 void *cookie,
			 void *handle,
			 u_register_t flags)
{
	panic("%s: OP-TEE support not enabled", __func__);
}
#endif


#endif /* _OPTEED_SVC_H */
