// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CommonLibSSE-NG source; CrashLogger PDB names; the New Vegas sibling source; the pinned image listing).
// Code origin: CommonLibSSE-NG declarations. The rotation constructor follows the New Vegas sibling.
// NiPoint3::NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); for the draft. The compiled constructors are credited in gamebryo/nimain/NiPoint3_f23b90.h.
// NiQuaternion: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_f23b90.h
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, a_x, a_y, a_z, NiQuaternion::w, NiQuaternion::x, NiQuaternion::y, NiQuaternion::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); include/RE/N/NiPoint3.h and include/RE/N/NiQuaternion.h
// NiQuaternion::NiQuaternion: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); include/NiQuaternion.h:19
// a_scalar: GUESS(low)
#pragma once

#include "NiPoint3_f23b90.h"

static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// A rotation.
class NiQuaternion
{
public:
    NiQuaternion() {}
    NiQuaternion(float a_scalar, float a_x, float a_y, float a_z) : w(a_scalar), x(a_x), y(a_y), z(a_z) {}

    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};
static_assert(sizeof(NiQuaternion) == 0x10, "NiQuaternion size");
