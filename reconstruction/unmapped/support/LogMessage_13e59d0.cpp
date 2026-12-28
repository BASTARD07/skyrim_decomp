// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x13e59d0 LogMessage_13e59d0::LogMessage_13e59d0
// CI hash: 0x13e59d0 ??0LogMessage_13e59d0@@QEAA@PEBD_N@Z
// Adapted bodies: none.
#include "LogMessage_13e59d0.h"

// Starts the message with a text.
LogMessage_13e59d0::LogMessage_13e59d0(const char* a_text, bool a_flag) :
    buffer(a_text),
    flagFC0(false),
    flagFC1(a_flag)
{
}
