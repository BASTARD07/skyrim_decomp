// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// NavMeshInfoMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NavMeshInfoMap::sub_1404629E0, NavMeshInfoMap::sub_140462A80: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL, TESObjectCELL::GetCoordinates, cellFlags, unk128, Function4c6c30: GUESS(low); the offsets and the callee prototypes are read from the listing.
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"

class BSNavmeshInfo;
class TESWorldSpace;

class TESObjectCELL
{
public:
    void GetDataXandY(std::int16_t* a_x, std::uint16_t* a_y) const;

    std::uint8_t  unk00[0x40];
    std::uint16_t cellFlags;      // 040
    std::uint8_t  unk42[0xE6];
    TESWorldSpace* worldSpace;    // 128
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "cell flags offset");
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "cell worldspace offset");

class NavMeshInfoMap : public TESForm
{
public:
    BSNavmeshInfo* sub_140462A80(TESWorldSpace* a_worldSpace, std::uint32_t a_key);
    BSNavmeshInfo* sub_1404629E0(TESObjectCELL* a_cell);
    BSNavmeshInfo* Function4c6c30(TESObjectCELL* a_cell);
};
