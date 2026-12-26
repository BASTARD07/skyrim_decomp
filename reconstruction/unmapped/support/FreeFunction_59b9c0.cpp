// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x59b9c0 Function59b9c0
// Adapted bodies: none.
#include "FreeFunction_59b9c0.h"

// Dispatches operation codes 0x29-0x2B, notifies g_handler_59b9c0 on -1 result, and returns whether the op was handled.
bool Function59b9c0(std::uint32_t a_op, Arg_59b9c0* a_arg)
{
    std::int64_t status;
    switch (a_op) {
        case 0x29:
            status = Handle29_59b9c0(a_arg);
            break;
        case 0x2A:
            status = SendRequest_59b9c0(*a_arg->ptr00, 0x12E);
            break;
        case 0x2B:
            status = SendRequest_59b9c0(*a_arg->ptr00, 0x12F);
            break;
        default:
            return false;
    }

    if (status == -1 && g_handler_59b9c0) {
        Notify_59b9c0(g_handler_59b9c0, 2);
    }
    return true;
}
