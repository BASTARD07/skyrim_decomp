// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x100f570 Function100f570
// Adapted bodies: none
#include "FreeFunction_100f570.h"

// Builds a tagged descriptor on the stack and dispatches slot 0x40 on g_service100f570.
void Function100f570(void* a_unused, const Param100f570* a_param, std::uint32_t a_arg3, std::uint32_t a_arg4)
{
    (void)a_unused;
    Desc100f570 desc;
    desc.arg3 = a_arg3;
    desc.arg4 = a_arg4;
    desc.zero = 0;
    desc.tag = 4;
    g_service100f570->Slot08(a_param->value00, &desc, &a_param->sub08);
}
