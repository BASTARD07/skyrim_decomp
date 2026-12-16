// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xfc0b50 (reconstruction/gamebryo/niparticle/NiPSysModifierFloatCtlr_fc0b50.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiFloatInterpController, NiFloatInterpolator: EXE_RTTI
// CreatePoseInterpolator, SynchronizePoseInterpolator: CRASHLOGGER_PDB(59818@2026.10.24)
// NiInterpolator, NiObject, MemoryManager, Allocate, NiRTTI, name, baseRTTI, GetRTTI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// GetTargetFloatValue, SetPoseValue, a_value, a_index, a_interpolator, a_size, a_type, a_object, unk18, NiRTTI_NiFloatInterpolator, IsFloatInterpolator, ToFloatInterpolator; Slot25 to Slot3C: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nianimation/NiInterpolator.h"
#include "bscore/MemoryManager.h"

// The run-time type record: a name and a link to the base class's record.
class NiRTTI
{
public:
    const char*   name;      // 00
    const NiRTTI* baseRTTI;  // 08
};

extern const NiRTTI NiRTTI_NiFloatInterpolator;

class NiFloatInterpolator : public NiInterpolator
{
public:
    // The engine heap; the caller tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    explicit NiFloatInterpolator(float a_value);

    void SetPoseValue(float a_value);

    std::uint8_t unk18[0x18];  // 18
};
static_assert(sizeof(NiFloatInterpolator) == 0x30, "the allocation size CreatePoseInterpolator requests");

// Slots 25 to 36 and 39 to 3C are not called here; they only hold the places of other virtuals.
class NiFloatInterpController : public NiObject
{
public:
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual NiInterpolator* CreatePoseInterpolator(std::uint16_t a_index);  // 37
    virtual void SynchronizePoseInterpolator(NiInterpolator* a_interpolator, std::uint16_t a_index);  // 38
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void GetTargetFloatValue(float& a_value);  // 3D
};
