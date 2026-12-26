// Source exposure: mixed (community headers through GHashSetBase.h; the pinned image listing).
// Code origin: explicit instantiation of the hash in GHashSetBase.h for one more sixteen-byte key.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none. The hash comes from the included header GHashSetBase.h, which names its sources.
// GFixedSizeHash, UPInt: from GHashSetBase.h, labelled there
// Key_de78e0, unk00, unk08: STANDIN GUESS(low)
#pragma once

#include <cstdint>

#include "GHashSetBase.h"

// A sixteen-byte key that is hashed byte by byte.
struct Key_de78e0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Key_de78e0) == 0x10, "Key size");
