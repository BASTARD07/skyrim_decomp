// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12531b0 Platform31e0138::GetUserId
// CI hash: 0x12531b0 ?GetUserId@Platform31e0138@@QEAA?AW4UserIdResult@1@PEAVUserIdText12531b0@@@Z
// Adapted bodies: none
#include "Platform31e0138_12531b0.h"

// Without the services or without a user the text is the id that only has zeros.
Platform31e0138::UserIdResult Platform31e0138::GetUserId(UserIdText12531b0* a_text)
{
    FormatText127190(a_text, g_idFormat1acd550, 0ull, 0ull, 0ull, 0ull, 0ull, 0ull);
    UserIdResult result = kOk;
    if (isAvailable) {
        if (isSignedIn) {
            InlineIdText12531b0 text;
            user.Function12915e0(text);
            a_text->Set10d710(text.GetText(), 0);
        } else {
            result = kNoUser;
        }
    } else {
        result = kNoServices;
    }
    return result;
}
