// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x61c7c0 Function61c7c0
// CI hash: 0x61c7c0 ?Function61c7c0@@YA_NI@Z
// Adapted bodies: none.
#include "FreeFunction_61c7c0.h"

// Send a message for code 1001 and report any other code.
bool Function61c7c0(unsigned code)
{
    Message61c7c0 message;
    bool sent;
    if (code != 1001) {
        Report61c7c0(g_format61c7c0, code);
        sent = false;
    } else {
        Send61c7c0(g_receiver61c7c0, &message);
        sent = true;
    }
    return sent;
}
