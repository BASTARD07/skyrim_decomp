// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESObjectREFR::Load3D, Projectile, Projectile::PostLoad3D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Projectile::Load3D_14074C290, NiUpdateData, NiAVObject, NiAVObject::SetMotionType, NiAVObject::UpdateObjectUpwards: CRASHLOGGER_PDB(59818@2026.10.24)
// MotionType: GUESS(low); the motion command takes an integer code
#pragma once

#include "Projectile_7e1e60.h"

#include <cstdint>

struct NiUpdateData
{
    // 00
    float time;
    // 04
    std::uint32_t flags;
};

// the motion types are not named here; the target hands a bare constant to the walk
enum class MotionType : std::uint32_t
{
};

class NiAVObject
{
public:
    void UpdateObjectUpwards(NiUpdateData& a_data);

    static bool SetMotionType(NiAVObject* a_top, MotionType a_motionType, bool a_includeChildren, bool a_force,
                              bool a_activate);
};
