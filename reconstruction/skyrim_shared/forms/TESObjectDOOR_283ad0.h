// Source exposure: mixed (community headers; the public Fallout 4 sibling decompilation; CrashLogger PDB names; the FNV and Fallout 3 siblings through BSPointerHandleLookup.h, named by the origin check only; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the event of the sibling and the transition settings of its door data are not in the image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectDOOR, TESForm, TESBoundObject, TESObjectREFR, TESObjectCELL, TESWorldSpace, AIProcess, PlayerCharacter, DoorTeleportData, ProcessLists, NiPoint3, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// objectReference, parentCell, currentProcess, updateActorsInPlayerCell, cellFlags, kIsInteriorCell, IsInteriorCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectDOOR::HandlePlayerTeleport, ahActivatedDoor, TESObjectDOOR::DoorTeleportPlayerArrivalCallback, aiArrivalData, AIProcess::SetDoorActivated, PlayerCharacter::HaveFollowersRecheckPackages, PlayerCharacter::RequestPositionPlayer, DoorTeleportData::GetTeleportCell, GetTeleportWorldSpace, GetTeleportPosition, GetTeleportRotation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PLAYER_TARGET_LOC, pWorld, pInterior, Location, Angle, pfnArrivalFunc, iArrivalFuncData, bResetWeather, bAllowAutoSave, bIsValid, bTransporting: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the order of the three flags of the record is a guess
// TESObjectREFR::GetWorldSpace, TESObjectREFR::GetTeleportData: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TESObjectREFR::IsInInteriorOrOutsideWorld, TESWorldSpace::DisallowsFastTravel: GUESS(low); names for the callees, spelled as in the merged HeldReference.h and TESWorldSpace_30dba0.h
// BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// g_player3230778, g_processLists219e570, g_invalidHandle219e55c, g_playerInInterior31a5620, GetProcess, unk38, unk3C, kDoorContext, a_door, a_isActivated, a_target, a_rhs, unk*, and the locals: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_0_f5_mnipoint2.cpp:98 resembles TESObjectCELL::IsInteriorCell (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

class TESObjectREFR;

// The memory context of the forms while a door is used.
constexpr std::uint32_t kDoorContext = 0x69;

extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

// Names a reference by number; it is copied by a constructor, so the caller passes its address.
class ObjectRefHandle : public BSPointerHandle<TESObjectREFR>
{
public:
    ObjectRefHandle() { handle = g_invalidHandle219e55c; }
    ObjectRefHandle(const ObjectRefHandle& a_rhs) { handle = a_rhs.handle; }
};

// A point or three angles.
class NiPoint3
{
public:
    // Copies the point coordinate by coordinate.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Partial view: what a reference shows in the world.
class TESBoundObject
{
};

// Partial view: a piece of the world.
class TESObjectCELL
{
public:
    static constexpr std::uint8_t kIsInteriorCell = 1 << 0;

    bool IsInteriorCell() const { return (cellFlags & kIsInteriorCell) != 0; }

    std::uint8_t unk00[0x40];  // 00
    std::uint8_t cellFlags;    // 40
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");

class TESWorldSpace
{
public:
    bool DisallowsFastTravel() const;  // callee at 0x30dba0
};

// Partial view: where a door leads.
class DoorTeleportData
{
public:
    TESObjectCELL*  GetTeleportCell() const;        // callee at 0x1918a0
    TESWorldSpace*  GetTeleportWorldSpace() const;  // callee at 0x191a00
    const NiPoint3& GetTeleportPosition() const;    // callee at 0x191880
    const NiPoint3& GetTeleportRotation() const;    // callee at 0x191890
};

class AIProcess
{
public:
    void SetDoorActivated(ObjectRefHandle a_door, bool a_isActivated);  // callee at 0x6f6e10
};

// Partial view: the base of every form.
class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Partial view: a thing placed in the world.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    bool              IsInInteriorOrOutsideWorld() const;  // callee at 0x2f3da0
    TESWorldSpace*    GetWorldSpace() const;               // callee at 0x2f3e00
    DoorTeleportData* GetTeleportData() const;             // callee at 0x301090

    std::uint8_t    unk30[0x10];      // 30
    TESBoundObject* objectReference;  // 40
    std::uint8_t    unk48[0x18];      // 48
    TESObjectCELL*  parentCell;       // 60
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

// Where the player is sent: an interior cell or a world space, the place, and what to call on arrival.
struct PLAYER_TARGET_LOC
{
    TESWorldSpace*  pWorld{ nullptr };         // 00
    TESObjectCELL*  pInterior{ nullptr };      // 08
    NiPoint3        Location;                  // 10
    NiPoint3        Angle;                     // 1C
    void (*pfnArrivalFunc)(std::int64_t);      // 28
    std::int64_t    iArrivalFuncData;          // 30
    ObjectRefHandle unk38;                     // 38
    ObjectRefHandle unk3C;                     // 3C
    bool            bResetWeather;             // 40
    bool            bAllowAutoSave{ true };    // 41
    bool            bIsValid{ true };          // 42
};
static_assert(sizeof(PLAYER_TARGET_LOC) == 0x48, "PLAYER_TARGET_LOC size");

// Partial view: the bases after the reference are left out.
class PlayerCharacter : public TESObjectREFR
{
public:
    void HaveFollowersRecheckPackages();                              // callee at 0x7556a0
    void RequestPositionPlayer(const PLAYER_TARGET_LOC& a_target);    // callee at 0x743e50

    AIProcess* GetProcess() const { return currentProcess; }

    std::uint8_t unk68[0x90];         // 068
    AIProcess*   currentProcess;      // 0F8
    std::uint8_t unk100[0xAE8];       // 100
    std::uint8_t unkBE8_0 : 1;        // BE8
    std::uint8_t bTransporting : 1;   // BE8
};
static_assert(offsetof(PlayerCharacter, currentProcess) == 0xF8, "PlayerCharacter::currentProcess offset");

// Partial view: the actors that are being simulated.
class ProcessLists
{
public:
    std::uint8_t unk000[0x1E7];             // 000
    bool         updateActorsInPlayerCell;  // 1E7
};
static_assert(offsetof(ProcessLists, updateActorsInPlayerCell) == 0x1E7, "ProcessLists::updateActorsInPlayerCell offset");

extern PlayerCharacter* g_player3230778;            // data at 0x3230778
extern ProcessLists*    g_processLists219e570;      // data at 0x219e570
extern bool             g_playerInInterior31a5620;  // data at 0x31a5620

// Partial view: a kind of door.
class TESObjectDOOR : public TESBoundObject
{
public:
    void        HandlePlayerTeleport(ObjectRefHandle ahActivatedDoor);         // compared: 0x283ad0
    static void DoorTeleportPlayerArrivalCallback(std::int64_t aiArrivalData);  // 0x284040, declared only
};
