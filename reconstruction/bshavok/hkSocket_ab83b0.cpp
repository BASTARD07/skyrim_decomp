// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xab83b0 hkSocket::ctor
// Adapted bodies: none
#include "hkSocket_ab83b0.h"

hkSocket::hkSocket()
    : hkSocketRefBase()
    , reader(nullptr)
    , writer(nullptr)
{
    reader.socket = this;
    writer.socket = this;
    if (!g_socketInit && g_socketInitFn != nullptr) {
        g_socketInitFn();
        g_socketInit = true;
    }
}
