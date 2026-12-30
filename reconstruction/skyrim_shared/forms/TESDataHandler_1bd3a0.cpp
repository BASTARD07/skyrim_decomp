// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through the included headers, community declarations and sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1bd3a0 TESDataHandler::PlaceExplosion1bd3a0
// CI hash: 0x1bd3a0 ?PlaceExplosion1bd3a0@TESDataHandler@@QEAA?AV?$BSPointerHandle@VTESObjectREFR@@@@PEAVTESBoundObject@@AEBVNiPoint3@@1PEAVTESObjectCELL@@PEAVTESWorldSpace@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: the rounding from FloorToCell of skyrim_shared/world/TESWorldSpace.h (this project)
// RoundDown, IsReferenced, a_object, count, kCellShift, a_value: GUESS(low)
#include "TESDataHandler_1bd3a0.h"

namespace
{
    // A cell is 4096 units wide.
    constexpr std::int32_t kCellShift = 12;

    // The next whole number below.
    inline std::int32_t RoundDown(float a_value)
    {
        const float whole = static_cast<float>(static_cast<std::int32_t>(a_value));
        return static_cast<std::int32_t>(a_value - whole >= 0.0f ? whole : whole - 1.0f);
    }

    // Whether anything holds a reference to the object.
    inline bool IsReferenced(const BSHandleRefObject& a_object)
    {
        // The image tests the count where it lies in memory, which the compiler does only for a plain read; the member is
        // declared volatile for the interlocked functions.
        const std::uint32_t& count = const_cast<const std::uint32_t&>(a_object._refCount);
        return (count & BSHandleRefObject::kRefCountMask) != 0;
    }
}

// Nothing happens for a base that is no explosion, without a cell, or in a cell that is not loaded.
ObjectRefHandle TESDataHandler::PlaceExplosion1bd3a0(TESBoundObject* a_base, const NiPoint3& a_position, const NiPoint3& a_angle, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace)
{
    Explosion* result = nullptr;
    if (a_base && a_base->GetFormType() == FormType::Explosion) {
        bool haveCell = true;
        if (a_worldSpace) {
            const std::int32_t cellX = RoundDown(a_position.x) >> kCellShift;
            const std::int32_t cellY = RoundDown(a_position.y) >> kCellShift;
            a_cell = a_worldSpace->CellAtCoordinates(cellX, cellY);
            if (!a_cell) {
                g_player3230778->GetWorldSpace();  // the image makes this call and does not use what it returns
                haveCell = false;
            }
        } else if (!a_cell) {
            haveCell = false;
        }
        if (haveCell && g_tes32303b8->IsCellLoaded1a2200(a_cell, false)) {
            NiMatrix3 rotation;
            rotation.SetEulerAnglesZYX(a_angle.z, a_angle.y, a_angle.x);
            SpawnExplosionData data;
            data.pExplosionBase = static_cast<BGSExplosion*>(a_base);
            data.pCell = a_cell;
            data.Origin = a_position;
            data.Rotation = rotation;
            result = Explosion::SpawnExplosion(data);
            if (result && !IsReferenced(*result)) {
                return g_invalidHandle219e55c;
            }
        }
    }
    return CreateRefHandle17e640(result);
}
