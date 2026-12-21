// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// bhkWorldM, bhkWorldM::sub_140DAB680: CRASHLOGGER_PDB(59818@2026.10.24)
// SubWorld, StepSubWorlds, Step, Slot01, Slot02, Slot03, Slot04, Slot05, unk08, referencedObject, unk18, subWorlds, subWorldCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class SubWorld
{
public:
    virtual ~SubWorld();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Step(float a_step);  // 0x30
};

class bhkWorldM
{
public:
    virtual ~bhkWorldM();

    void StepSubWorlds(float a_step);  // compared: 0x1050390

    std::uint8_t unk08[0x08];       // 0x0008
    void* referencedObject;         // 0x0010
    std::uint8_t unk18[0xC548];     // 0x0018
    SubWorld** subWorlds;           // 0xC560
    std::int32_t subWorldCount;     // 0xC568
};
static_assert(offsetof(bhkWorldM, referencedObject) == 0x0010, "referencedObject offset");
static_assert(offsetof(bhkWorldM, subWorlds) == 0xC560, "subWorlds offset");
static_assert(offsetof(bhkWorldM, subWorldCount) == 0xC568, "subWorldCount offset");
