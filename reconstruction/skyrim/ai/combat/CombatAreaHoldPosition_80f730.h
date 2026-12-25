// Source exposure: mixed (community declarations; the image's run-time type information; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing first; after the first two cited sibling bodies were read, it was split into two functions like them and given their names, which are labelled
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ff0000_c_f4.cpp:238
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ff0000_b_f5.cpp:281
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: CombatAreaHoldPosition::Update and CombatAreaReference::Update are split as in the first and second cited sibling bodies (CC0-1.0); the first one checks its hold areas instead of the reach, and the second one moves a shape instead of a location. The location copy and the timer helpers have the shape of the merged units CombatAreaReference_80ee00.h and CombatBehaviorSavedData.h
// CombatAreaHoldPosition, CombatAreaReference, CombatAreaRadius, CombatArea, CombatObject: EXE_RTTI
// CombatAreaHoldPosition::Update, CombatAreaReference::Update, CombatArea::pCombatController, CombatAreaReference::UpdateTimer (a member of CombatArea here), CombatArea::bActive, CombatAreaReference::hRef, CombatAreaReference::UpdateRefTimer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the updates are slot 0B in the virtual tables of these classes
// CombatArea::Update: GUESS(low); the slot under the name of its overrides
// CombatArea::Unk_05 to CombatArea::Unk_0A: GUESS(low)
// NiRefObject, NiRefObject::DeleteThis, CombatObject::GetObjectType, CombatObject::SaveGame, CombatObject::LoadGame, AITimer, AITimer::aiTimer, AITimer::timer, NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatController, CombatController::attackerHandle, CombatController::inventory, CombatController::IsFleeing, CombatInventory, CombatInventory::maximumRange: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, as in RE/C/CombatController.h and RE/C/CombatInventory.h
// CombatController::GetAttackerHandle, CombatController::unk00, CombatController::unk18, CombatInventory::unk000: GUESS(low)
// NiRefObject::refCount, NiRefObject::unk0C, CombatArea::areaForm, CombatArea::unk28, CombatArea::unk2D, AreaLocation, AreaLocation::position, AreaLocation::space, CombatAreaRadius::location, CombatAreaRadius::radius, g_clock324430c, a_rhs: GUESS(low); as in the merged unit CombatAreaReference_80ee00.h
// AITimer::Start, AITimer::IsElapsed, a_time: GUESS(low); as in the merged header CombatBehaviorSavedData.h
// TESForm, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, TESObjectREFR, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESObjectREFR::GetReferencePositionInSpace, a_ref, GetReferencePositionInSpace::a_out: GUESS(low); as in the merged unit skyrim_shared/refs/TESObjectREFR_2f0b70.h
// TESForm::unk1B, TESForm::unk1C, RefPtr17ebe0, g_minimumRange20a1f48, kUpdateInterval, kFollowInterval: GUESS(low)
// HandleManager17ebe0, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../skyrim_shared/refs/BSPointerHandleLookup.h"

class BGSSaveGameBuffer;
class BGSLoadGameBuffer;

extern float g_clock324430c;         // rva: 0x324430c
extern float g_minimumRange20a1f48;  // rva: 0x20a1f48

// Seconds between two updates of an area.
constexpr float kUpdateInterval = 1.0f;
// Seconds between two looks at the reference the area follows.
constexpr float kFollowInterval = 0.25f;

struct AITimer
{
    // Starts a wait of a_time seconds from now.
    void Start(float a_time)
    {
        aiTimer = g_clock324430c;
        timer = a_time;
    }

    // Whether the wait is over.
    bool IsElapsed() const { return g_clock324430c - aiTimer > timer; }

    float aiTimer;  // 00
    float timer;    // 04
};

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08

    // Copies the three coordinates.
    inline NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// A position and the space that holds it.
struct AreaLocation
{
    NiPoint3 position;  // 00
    TESForm* space;     // 10
};
static_assert(sizeof(AreaLocation) == 0x18, "AreaLocation size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    static AreaLocation& GetReferencePositionInSpace(const TESObjectREFR& a_ref, AreaLocation& a_out);  // callee at 0x2f0b70
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

class CombatInventory
{
public:
    std::uint8_t unk000[0x1B8];  // 000
    float        maximumRange;   // 1B8
};
static_assert(offsetof(CombatInventory, maximumRange) == 0x1B8, "CombatInventory::maximumRange offset");

class CombatController
{
public:
    // The handle of the actor the controller fights for.
    ObjectRefHandle GetAttackerHandle() const { return attackerHandle; }

    bool IsFleeing() const;  // callee at 0x561300

    std::uint64_t    unk00[2];        // 00
    CombatInventory* inventory;       // 10
    std::uint64_t    unk18[2];        // 18
    ObjectRefHandle  attackerHandle;  // 28
};
static_assert(offsetof(CombatController, attackerHandle) == 0x28, "CombatController::attackerHandle offset");

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class CombatObject : public NiRefObject
{
public:
    virtual std::uint32_t GetObjectType() = 0;                    // 02
    virtual void          SaveGame(BGSSaveGameBuffer* a_buffer);  // 03
    virtual void          LoadGame(BGSLoadGameBuffer* a_buffer);  // 04
};

// The slots are those of the class's virtual table; the ones without a name are placeholders.
class CombatArea : public CombatObject
{
public:
    virtual void Unk_05() = 0;  // 05
    virtual void Unk_06() = 0;  // 06
    virtual void Unk_07() = 0;  // 07
    virtual void Unk_08() = 0;  // 08
    virtual void Unk_09() = 0;  // 09
    virtual void Unk_0A() = 0;  // 0A
    virtual void Update();      // 0B

    CombatController* pCombatController;  // 10
    TESForm*          areaForm;           // 18
    AITimer           UpdateTimer;        // 20
    std::uint32_t     unk28;              // 28
    bool              bActive;            // 2C
    bool              unk2D;              // 2D
};

class CombatAreaRadius : public CombatArea
{
public:
    AreaLocation location;  // 30
    float        radius;    // 48
};
static_assert(offsetof(CombatAreaRadius, radius) == 0x48, "CombatAreaRadius::radius offset");

class CombatAreaReference : public CombatAreaRadius
{
public:
    // Moves the area to its reference four times a second. The area is given up when the reference is gone, and stays where it is
    // when the reference is the owner.
    void Update() override  // 0B
    {
        if (UpdateRefTimer.IsElapsed()) {
            if (hRef.handle) {
                const RefPtr17ebe0 refr(hRef);
                if (!refr) {
                    bActive = false;
                } else if (hRef.handle != pCombatController->GetAttackerHandle().handle) {
                    AreaLocation current;
                    location = TESObjectREFR::GetReferencePositionInSpace(*refr.get(), current);
                }
            }
            UpdateRefTimer.Start(kFollowInterval);
        }
    }

    ObjectRefHandle hRef;            // 50
    AITimer         UpdateRefTimer;  // 54
};
static_assert(offsetof(CombatAreaReference, hRef) == 0x50, "CombatAreaReference::hRef offset");
static_assert(offsetof(CombatAreaReference, UpdateRefTimer) == 0x54, "CombatAreaReference::UpdateRefTimer offset");

class CombatAreaHoldPosition : public CombatAreaReference
{
public:
    void Update() override;  // 0B, compared: 0x80f730
};
