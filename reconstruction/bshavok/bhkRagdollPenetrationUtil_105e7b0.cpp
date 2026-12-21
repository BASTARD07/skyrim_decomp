// Source exposure: mixed (CrashLogger PDB declarations and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x105e7b0 bhkRagdollPenetrationUtil::ctor
// Adapted bodies: none
#include "bhkRagdollPenetrationUtil_105e7b0.h"

// Constructs bhkRagdollPenetrationUtil and clears its tracking state under memory context 0x36.
bhkRagdollPenetrationUtil::bhkRagdollPenetrationUtil()
    : unk28(nullptr)
    , unk30(nullptr)
    , unk3C(0)
    , unk40(false)
{
    MemContextScope scope(0x36);
    unk10.Clear();
    unk30 = nullptr;
}
