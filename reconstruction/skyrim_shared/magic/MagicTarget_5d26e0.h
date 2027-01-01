// Source exposure: mixed (community headers, run-time type information, CrashLogger layout and the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original declarations with the dispel list from generated/crashlogger_pdb/types/MagicTarget.h and flags from skyrim_shared/actors/MagicTarget_73c5c0.h.
// MagicTarget: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// SpellDispelData, postUpdateDispelList: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in skyrim_shared/actors/MagicTarget_73c5c0.h
// unk11, unk12, unk14: GUESS(low); storage after the flags
// GetOwnerActor: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// AddTarget, a_targetData, GetTargetStatsObject, MagicTargetIsActor, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddTarget, GetTargetStatsObject, MagicTargetIsActor: CRASHLOGGER_PDB(59818@2026.10.24); slots 01 to 03 in MagicTarget_vtbl
// MagicTargetIsActor: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class TESObjectREFR;
struct SpellDispelData;

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00
    virtual bool AddTarget(void* a_targetData);     // 01
    virtual TESObjectREFR* GetTargetStatsObject();  // 02, compared at 0x17ee10
    virtual bool MagicTargetIsActor() const;        // 03, compared at 0x17eea0

    Actor* GetOwnerActor();  // compared: 0x5d26e0

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint8_t     flags;                 // 10
    std::uint8_t     unk11;                 // 11
    std::uint16_t    unk12;                 // 12
    std::uint32_t    unk14;                 // 14
};
static_assert(offsetof(MagicTarget, postUpdateDispelList) == 0x08, "MagicTarget dispel list offset");
static_assert(offsetof(MagicTarget, flags) == 0x10, "MagicTarget flags offset");
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");
