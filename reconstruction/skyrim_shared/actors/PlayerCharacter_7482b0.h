// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger PDB names; run-time type information; merged units of this project).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ea0000_0_f4.cpp:1375
// PlayerCharacter, lastKnownGoodPosition, queuedTargetLoc, lastKnownGoodLocation, world, interior, location, angle, arrivalFunc, arrivalFuncData, furnitureRef, fastTravelMarker, resetWeather, allowAutoSave, isValid: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, SetPosition, a_pos, a_updateCharController, GetMount, a_outMount, IsOnMount, TESObjectREFR, Get3D1, a_firstPerson, Get3D2, SetParentCell, a_cell, OBJ_REFR, OBJ_REFR::location, OBJ_REFR::angle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views: bases that are left out lie in the unk ranges
// BSHandleRefObject, _refCount, DeleteThis, IncRefCount, DecRefCount, TESObjectCELL, cellFlags, kIsInteriorCell, IsInteriorCell, TESWorldSpace, TESDataHandler, bhkCharacterController, bhkCharacterController::flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ReturnToLastKnownGoodPosition, GetCharController: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESDataHandler::CreateCellAt: CRASHLOGGER_PDB(59818@2026.10.24)
// ObjectRefHandle, _handle, PLAYER_TARGET_LOC, a_positionPlayer, kSupportBit, IsSupported: GUESS(low); ObjectRefHandle and PLAYER_TARGET_LOC as in the merged PlayerCharacter_73f670.h
// FloorCoordinate, a_coordinate, g_dataHandler219ded8, g_invalidHandle219e55c, g_zeroPoint331c458, a_x, a_y, a_world, a_create: GUESS(low); as in the merged units that use them
// TESForm, FormType: from skyrim_shared/forms/TESForm.h, labelled there; skyrim/ai/BSPointerHandleManagerInterface.h cannot stand next to NiAVObject_193770.h, both define NiRefObject
// Slot3B to SlotA8, the unk members: GUESS(low) STANDIN
// NiPointer: from gamebryo/nimain/NiPointer_3bfd30.h, labelled there; NiAVObject, NiPoint3, NiUpdateData, UpdateObjectUpwards, UpdateCollisionObject: from gamebryo/nimain/NiAVObject_193770.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 resembles BSHandleRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_0_f5_mnipoint2.cpp:98 resembles TESObjectCELL::IsInteriorCell (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140eb0000_d_o2.cpp:57 resembles FloorCoordinate (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSTEventSink, IAnimationGraphManagerHolder, BSAnimationGraphEvent: from the included headers, labelled there
// TESFullName, fullName, GetFullNameLength, GetFullName, TESModel, model, textures, addons, numTextures, numAddons: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view of TESModel
// Character: STANDIN EXE_RTTI; it adds no member
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../declarations/BSTEventSink.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "../../gamebryo/nimain/NiAVObject_193770.h"
#include "../../gamebryo/nimain/NiPointer_3bfd30.h"
#include "../forms/TESForm.h"

// Counts the references in the low bits of a word that it shares with the number of its handle.
class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    // Takes one reference.
    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&_refCount);
    }

    // Gives one reference back and deletes the object with the last one.
    void DecRefCount()
    {
        // the count is shared across threads
        if ((_InterlockedDecrement(&_refCount) & 0x3FF) == 0) {
            DeleteThis();
        }
    }

    long          _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

// The name of a form.
class TESFullName : public BaseFormComponent
{
public:
    virtual std::uint32_t GetFullNameLength() const;  // 04
    virtual const char*   GetFullName() const;        // 05

    const char* fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

// The model file of a form. Partial view: its own slots are left out.
class TESModel : public BaseFormComponent
{
public:
    const char*    model;        // 08
    void*          textures;     // 10
    std::uint32_t* addons;       // 18
    std::uint16_t  numTextures;  // 20
    std::uint16_t  numAddons;    // 22
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

// A world. Partial view.
class TESWorldSpace :
    public TESForm,      // 000
    public TESFullName,  // 020
    public TESModel      // 030
{
public:
    std::uint8_t unk058[0x300];  // 058
};
static_assert(sizeof(TESWorldSpace) == 0x358, "TESWorldSpace size");

class TESObjectCELL : public TESForm, public TESFullName
{
public:
    static constexpr std::uint16_t kIsInteriorCell = 1 << 0;

    // Whether the cell lies indoors.
    bool IsInteriorCell() const { return (cellFlags & kIsInteriorCell) != 0; }

    std::uint8_t  unk30[0x10];  // 30
    std::uint16_t cellFlags;    // 40
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");

class TESDataHandler
{
public:
    TESObjectCELL* CreateCellAt(std::int32_t a_x, std::int32_t a_y, TESWorldSpace* a_world, bool a_create);  // callee at 0x1bb4e0
};

class bhkCharacterController
{
public:
    static constexpr std::uint32_t kSupportBit = 8;

    // Whether the ground carries the character.
    bool IsSupported() const { return ((flags >> kSupportBit) & 1) != 0; }

    std::uint8_t  unk000[0x218];  // 000
    std::uint32_t flags;          // 218
};
static_assert(offsetof(bhkCharacterController, flags) == 0x218, "bhkCharacterController::flags offset");

struct OBJ_REFR
{
    void*    unk00;     // 00
    NiPoint3 angle;     // 08
    NiPoint3 location;  // 14
};

class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F();
    virtual void Slot40(); virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44();
    virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48(); virtual void Slot49();
    virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53();
    virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58();
    virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D();
    virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62();
    virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67();
    virtual void Slot68(); virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C();
    virtual void Slot6D(); virtual void Slot6E();
    virtual NiAVObject* Get3D1(bool a_firstPerson) const;  // 6F
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Slot71(); virtual void Slot72(); virtual void Slot73(); virtual void Slot74(); virtual void Slot75();
    virtual void Slot76(); virtual void Slot77(); virtual void Slot78(); virtual void Slot79(); virtual void Slot7A();
    virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F();
    virtual void Slot80(); virtual void Slot81(); virtual void Slot82(); virtual void Slot83(); virtual void Slot84();
    virtual void Slot85(); virtual void Slot86(); virtual void Slot87(); virtual void Slot88(); virtual void Slot89();
    virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E();
    virtual void Slot8F(); virtual void Slot90(); virtual void Slot91(); virtual void Slot92(); virtual void Slot93();
    virtual void Slot94(); virtual void Slot95(); virtual void Slot96(); virtual void Slot97();
    virtual void SetParentCell(TESObjectCELL* a_cell);  // 98
    virtual void Slot99(); virtual void Slot9A(); virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D();
    virtual void Slot9E(); virtual void Slot9F(); virtual void SlotA0(); virtual void SlotA1();

    OBJ_REFR     data;         // 40
    std::uint8_t unk60[0x40];  // 60
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
public:
    virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5(); virtual void SlotA6();
    virtual void SlotA7(); virtual void SlotA8();
    virtual void SetPosition(const NiPoint3& a_pos, bool a_updateCharController);  // A9

    bool GetMount(NiPointer<Actor>& a_outMount);        // callee at 0x6d32c0
    bool IsOnMount() const;                             // callee at 0x285a30
    bhkCharacterController* GetCharController() const;  // callee at 0x675310
};

extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c
extern const NiPoint3      g_zeroPoint331c458;      // data at 0x331c458

// The number that stands for a reference.
class ObjectRefHandle
{
public:
    // Starts as the handle of no reference.
    ObjectRefHandle() : _handle(g_invalidHandle219e55c) {}

private:
    std::uint32_t _handle;  // 0
};

// Where the player is to be moved to.
struct PLAYER_TARGET_LOC
{
    // Makes a target that names no place.
    PLAYER_TARGET_LOC() :
        world(nullptr),
        interior(nullptr),
        location(g_zeroPoint331c458),
        angle(g_zeroPoint331c458),
        arrivalFunc(nullptr),
        arrivalFuncData(nullptr),
        resetWeather(false),
        allowAutoSave(true),
        isValid(true)
    {}

    TESWorldSpace* world;                      // 00
    TESObjectCELL* interior;                   // 08
    NiPoint3       location;                   // 10
    NiPoint3       angle;                      // 1C
    void (*arrivalFunc)(std::int64_t a_data);  // 28
    void*          arrivalFuncData;            // 30
    ObjectRefHandle furnitureRef;              // 38
    ObjectRefHandle fastTravelMarker;          // 3C
    bool           resetWeather;               // 40
    bool           allowAutoSave;              // 41
    bool           isValid;                    // 42
};
static_assert(sizeof(PLAYER_TARGET_LOC) == 0x48, "PLAYER_TARGET_LOC size");

class Character : public Actor
{
};

// The player. Partial view: the event bases lie in unk0A0.
class PlayerCharacter : public Character
{
public:
    // Puts the player, and the mount, back to the last place that was known to be good; when asked to position the player, the move is only queued.
    void ReturnToLastKnownGoodPosition(bool a_positionPlayer);  // compared: 0x7482b0

    std::uint8_t      unk0A0[0x3E8];          // 0A0
    NiPoint3          lastKnownGoodPosition;  // 488
    std::uint8_t      unk494[0x1BC];          // 494
    PLAYER_TARGET_LOC queuedTargetLoc;        // 650
    std::uint8_t      unk698[0x300];          // 698
    TESForm*          lastKnownGoodLocation;  // 998
};
static_assert(offsetof(PlayerCharacter, lastKnownGoodPosition) == 0x488, "lastKnownGoodPosition offset");
static_assert(offsetof(PlayerCharacter, queuedTargetLoc) == 0x650, "queuedTargetLoc offset");
static_assert(offsetof(PlayerCharacter, lastKnownGoodLocation) == 0x998, "lastKnownGoodLocation offset");

extern TESDataHandler* g_dataHandler219ded8;  // data at 0x219ded8

// The whole number at or below a coordinate.
inline float FloorCoordinate(float a_coordinate)
{
    const float truncated = static_cast<float>(static_cast<std::int32_t>(a_coordinate));
    return a_coordinate - truncated >= 0.0f ? truncated : truncated - 1.0f;
}
