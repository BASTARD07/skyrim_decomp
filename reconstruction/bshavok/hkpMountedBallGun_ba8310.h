// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpBallGun, hkpMountedBallGun: EXE_RTTI
// g_vector19fb3b0, unk08, unk10, unk18, unk20, unk70: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

extern const hkVector4 g_vector19fb3b0;

// The base; only what this constructor needs is declared.
class hkpBallGun
{
public:
    hkpBallGun(void* a_arg1, void* a_arg2, float a_arg3);  // callee at 0xba6f80
    virtual ~hkpBallGun();

    std::uint8_t unk08[0x8];  // 08
};

class hkpMountedBallGun : public hkpBallGun
{
public:
    hkpMountedBallGun(void* a_arg1, void* a_arg2, float a_arg3);
    ~hkpMountedBallGun() override;

    std::uint8_t unk10;  // 10
    hkStringPtr  unk18;  // 18
    std::uint8_t unk20[0x50];  // 20
    hkVector4    unk70;  // 70
};
