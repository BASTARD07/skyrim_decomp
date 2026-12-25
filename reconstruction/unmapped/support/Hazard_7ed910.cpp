// Source exposure: mixed (community names; the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x7ed910 Hazard::Hazard
// CI hash: 0x7ed910 ??0Hazard@@QEAA@PEAVBGSHazard7ed910@@PEAVTESObjectCELL2d6f80@@AEBUNiPoint3@@PEBI@Z
#include "Hazard_7ed910.h"

Hazard::Hazard(BGSHazard7ed910* a_object, TESObjectCELL2d6f80* a_cell, const NiPoint3& a_position, const std::uint32_t* a_cause) :
    ownerHandle(0),
    age(0.0F),
    lifetime(0.0F),
    unkB4(0.0F),
    unkB8(0),
    hazard(a_object),
    unkD0(0xFFFFFFFF),
    unkD4(false),
    unkD8(0)
{
    formType = 0x46;
    Function2f0c00(a_object);
    Function2f0ef0(a_position);
    ownerHandle = a_cause ? *a_cause : g_nullHandle219e55c;
    Function300c90(a_cause);
    if (a_cell) {
        a_cell->Function2d6f80(this, false);
    }
    lifetime = a_object->lifetime;
}
