// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR::GetDistance: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::data, OBJ_REFR::location, TESForm::formFlags, TESForm::IsDeleted, NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::SameWorldspace: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// kDeletedShift, kDisabledShift, a_disabledRefOK, a_ignoreWorldspace, unk00, unk14, unk20, TESForm::IsDisabled: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class TESObjectREFR
{
public:
    static constexpr std::uint32_t kDeletedShift = 5;
    static constexpr std::uint32_t kDisabledShift = 11;

    bool IsDeleted() const { return ((formFlags >> kDeletedShift) & 1) != 0; }
    bool IsDisabled() const { return ((formFlags >> kDisabledShift) & 1) != 0; }

    float GetDistance(TESObjectREFR* a_other, bool a_disabledRefOK, bool a_ignoreWorldspace);
    bool  SameWorldspace(TESObjectREFR* a_other, bool a_arg2);

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t formFlags;    // 10
    std::uint8_t  unk14[0x40];  // 14
    NiPoint3      location;     // 54
};
static_assert(offsetof(TESObjectREFR, formFlags) == 0x10, "form flags offset");
static_assert(offsetof(TESObjectREFR, location) == 0x54, "location offset");
