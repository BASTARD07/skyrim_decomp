// Source exposure: mixed (run-time type information; community headers; the pinned image listing; through the included header, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the proxy settings follow the merged bshavok/bhkCharacterProxy_10de750.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCharProxyControllerCinfo: EXE_RTTI; the CrashLogger PDB calls the constructor bhkCharacterProxyCinfo::ctor, but the table it stores is that of this class
// hkpCharacterProxyCinfo, bhkCharacterProxyCinfo: EXE_RTTI STANDIN; as in bhkCharacterProxy_10de750.h, which declares the shared Havok base another way and cannot be included here
// hkpShapePhantom, shapePhantom: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk10, unk20, unk30, unk34, unk38, unk40, unk50, unk54, unk60, unk64, unk68, unk6C, unk70, unk74, unk78, unk7C, unk80, unk84, proxy, g_zeroVector19ba670: GUESS(low)
// bhkCharacterControllerCinfo, hkReferencedObject: from the included bhkCharRigidBodyControllerCinfo_10998c0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../unmapped/support/bhkCharRigidBodyControllerCinfo_10998c0.h"

class hkpShapePhantom;

// Four zero floats in one value, as Havok keeps its vectors.
extern const __m128 g_zeroVector19ba670;  // data at 0x19ba670

// Havok's settings for a character moved without a body, with their usual values.
struct hkpCharacterProxyCinfo : hkReferencedObject
{
    hkpCharacterProxyCinfo()
    {
        unk10 = _mm_setzero_ps();  // all four floats become zero
        unk20 = _mm_setzero_ps();  // all four floats become zero
        unk30 = 1.0f;
        unk34 = 0.0f;
        unk38 = 0.1f;
        // Havok keeps its vectors as four floats in one value.
        unk40 = _mm_setr_ps(0.0f, 1.0f, 0.0f, 0.0f);
        unk50 = 0.0f;
        unk54 = 0.0f;
        shapePhantom = nullptr;
        unk60 = 0.05f;
        unk64 = 10.0f;
        unk68 = 4;
        unk6C = 10.0f;
        unk70 = 3.40282e+38f;
        unk74 = 0.0f;
        unk78 = 1.5707964f;
        unk7C = 1.0f;
        unk80 = 10;
        unk84 = false;
    }
    ~hkpCharacterProxyCinfo() override;  // 00

    __m128           unk10;         // 10
    __m128           unk20;         // 20
    float            unk30;         // 30
    float            unk34;         // 34
    float            unk38;         // 38
    __m128           unk40;         // 40
    float            unk50;         // 50
    float            unk54;         // 54
    hkpShapePhantom* shapePhantom;  // 58
    float            unk60;         // 60
    float            unk64;         // 64
    std::int32_t     unk68;         // 68
    float            unk6C;         // 6C
    float            unk70;         // 70
    float            unk74;         // 74
    float            unk78;         // 78
    float            unk7C;         // 7C
    std::int32_t     unk80;         // 80
    bool             unk84;         // 84
};
static_assert(sizeof(hkpCharacterProxyCinfo) == 0x90, "hkpCharacterProxyCinfo size");
static_assert(offsetof(hkpCharacterProxyCinfo, shapePhantom) == 0x58, "hkpCharacterProxyCinfo::shapePhantom offset");

// The game's settings for a character proxy.
struct bhkCharacterProxyCinfo : hkpCharacterProxyCinfo
{
    ~bhkCharacterProxyCinfo() override;  // 00
};

// The settings of a character controller that moves a proxy instead of a rigid body.
class bhkCharProxyControllerCinfo : public bhkCharacterControllerCinfo
{
public:
    bhkCharProxyControllerCinfo();            // compared: 0x10970a0
    ~bhkCharProxyControllerCinfo() override;  // 00

    bhkCharacterProxyCinfo proxy;  // B0
};
static_assert(offsetof(bhkCharProxyControllerCinfo, proxy) == 0xB0, "bhkCharProxyControllerCinfo::proxy offset");
static_assert(sizeof(bhkCharProxyControllerCinfo) == 0x140, "bhkCharProxyControllerCinfo size");
