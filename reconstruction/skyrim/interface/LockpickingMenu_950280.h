// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LockpickingMenu, LockpickingMenu::sub_140898F80: CRASHLOGGER_PDB(59818@2026.10.24)
// NiControllerSequence, NiControllerSequence::SetPhase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject, NiAVObject::UpdateObjectUpwards, NiUpdateData: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk48, unk50, unk98, unk28: GUESS(low); stand-in layout only for the offsets this function reads
#pragma once

#include <cstdint>

struct NiUpdateData
{
    float time;
    std::uint32_t flags;
};

class NiAVObject
{
public:
    void UpdateObjectUpwards(NiUpdateData& a_data);
};

class NiControllerSequence
{
public:
    void SetPhase(float a_phase, bool a_updateControllers);

    std::uint8_t unk00[0x48];
    float beginKeyTime;  // 48
    float endKeyTime;    // 4C
};

struct LockpickObject950280
{
    std::uint8_t unk00[0x28];
    NiAVObject* object;  // 28
};

class LockpickingMenu
{
public:
    std::uint8_t unk00[0x48];
    LockpickObject950280* unk48;       // 48
    std::uint8_t unk50[0x48];
    NiControllerSequence* sequence;    // 98

    void sub_140898F80(float a_arg);  // compared: 0x950280
};
