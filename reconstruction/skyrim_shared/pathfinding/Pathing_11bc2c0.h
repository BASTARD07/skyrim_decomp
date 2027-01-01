// Source exposure: mixed (CrashLogger PDB names and layout; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Pathing, Pathing::BoxesOverlap: GUESS(low)
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include "../../generated/crashlogger_pdb/types/NiPoint3.h"

static_assert(offsetof(NiPoint3, x) == 0x00, "NiPoint3::x offset");
static_assert(offsetof(NiPoint3, y) == 0x04, "NiPoint3::y offset");
static_assert(offsetof(NiPoint3, z) == 0x08, "NiPoint3::z offset");

class Pathing
{
public:
    // True when the box a_minA..a_maxA and the box a_minB..a_maxB overlap with positive volume.
    // The object itself is not read.
    bool BoxesOverlap(const NiPoint3& a_minA, const NiPoint3& a_maxA, const NiPoint3& a_minB, const NiPoint3& a_maxB) const;
};
