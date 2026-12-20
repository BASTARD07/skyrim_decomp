// Source exposure: mixed (compared functions from the pinned image; CrashLogger PDB names; sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// MovementPlannerAgentWarp: GUESS(low)
// MovementPlannerAgentWarp::Func12_1407013C0: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingLocation, LastFailureLocation, WarpLocation, fWarpTimer, pActor, eState, uiPathFailureCount: SIBLING(fo4-private@1b765c70, author-permission); member names and layout from the sibling declarations used by the neighbouring SaveGame unit
// Function11b81e0, MovementSource15290b0, Slot01, Slot04, Slot12, Function7aa5f0, TESForm, LookupByID, formType: GUESS(low); shapes read from the listing
#pragma once

#include <cstdint>
#include <cstddef>

class MovementSource15290b0
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01(float* a_value);  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04(std::uint32_t* a_value);  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot12(std::uint32_t* a_value);  // 0C
};

class BSPathingLocation
{
public:
    void Function11b81e0(MovementSource15290b0* a_stream);  // bound: 0x11b81e0

    std::uint8_t unknown00[0x30];  // 00
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

class TESForm
{
public:
    std::uint8_t unknown00[0x1A];  // 00
    std::uint8_t formType;  // 1A

    static TESForm* LookupByID(std::uint32_t a_formId);
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");

class MovementPlannerAgentWarp
{
public:
    void Function7aa5f0();  // bound: 0x7aa5f0
    void Func12_1407013C0(MovementSource15290b0* a_source);  // compared: 0x7a9e60

    std::uint8_t unknown00[0x28];  // 00
    BSPathingLocation LastFailureLocation;  // 28
    BSPathingLocation WarpLocation;  // 58
    float fWarpTimer;  // 88
    std::uint8_t unknown8C[4];  // 8C
    TESForm* pActor;  // 90
    std::uint8_t unknown98[0x18];  // 98
    std::uint32_t eState;  // B0
    std::uint32_t uiPathFailureCount;  // B4
};
static_assert(offsetof(MovementPlannerAgentWarp, LastFailureLocation) == 0x28, "LastFailureLocation offset");
static_assert(offsetof(MovementPlannerAgentWarp, WarpLocation) == 0x58, "WarpLocation offset");
static_assert(offsetof(MovementPlannerAgentWarp, fWarpTimer) == 0x88, "fWarpTimer offset");
static_assert(offsetof(MovementPlannerAgentWarp, pActor) == 0x90, "pActor offset");
static_assert(offsetof(MovementPlannerAgentWarp, eState) == 0xB0, "eState offset");
static_assert(offsetof(MovementPlannerAgentWarp, uiPathFailureCount) == 0xB4, "uiPathFailureCount offset");
