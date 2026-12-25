// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the pinned image listing; the executable's run-time type information).
// Code origin: declarations only; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view with all bases, slots and the full size, the bases as the run-time type information of the image has them
// TESObjectREFR::data, parentCell, loadedData, LOADED_REF_DATA, refScale, modelState, preDestroyed, TESObjectCELL, TESWorldSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the last members lie 8 bytes further on in this build
// Get3D1, Get3D2, GetBiped2, BipedAnim, GetFireNode, GetCurrent3D, AsProjectile, Projectile, NiAVObject, BSTSmartPointer, a_firstPerson, ObjectRefHandle, TESObjectREFR::FinishLoadGame, a_buf: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetFormID, TESObjectREFR::GetHandle, TESObjectREFR::GetScale, a_pos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetWorldSpace, MoveRefToNewSpace: CRASHLOGGER_PDB(59818@2026.10.24)
// SetCurrentSceneActionComplete: CRASHLOGGER_PDB(59818@2026.10.24); the merged unit skyrim_shared/actors/SceneActor.cpp calls the function UpdateScene, on a view of its own
// SetPositionBase: GUESS(low); the name of the merged unit PlayerCharacter_7dd840
// Function2ffa60: GUESS(low); the name of the merged unit skyrim_shared/refs/TESObjectREFR_2ffa60.cpp
// ObjectRefHandlePtr, RefPtr17ebe0: GUESS(low); the names of the merged refs/BSPointerHandleSmartPointer.h and skyrim/ai/ActorProcess_720580.h
// a_newCell, a_newSpace, a_stage, unk70, unk90, unk9C, Slot*: GUESS(low)
// TESForm, BGSLoadFormBuffer, BSHandleRefObject, BSPointerHandle, BSTEventSink, IAnimationGraphManagerHolder, OBJ_REFR, NiPoint3: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTEventSink.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "../forms/TESForm.h"
#include "BSPointerHandleLookup.h"
#include "OBJ_REFR_2e1810.h"

class BipedAnim;
class NiAVObject;
class Projectile;
class TESObjectCELL;
class TESWorldSpace;
struct LOADED_REF_DATA;

template <class T>
class BSTSmartPointer;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// Hold the reference a handle names; the image looks handles up through two copies of the lookup.
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;
using RefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

// A placed object.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    void FinishLoadGame(BGSLoadFormBuffer* a_buf) override;  // 11, callee at 0x2e1180

    // add
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual NiAVObject* Get3D1(bool a_firstPerson) const;  // 6F
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual const BSTSmartPointer<BipedAnim>& GetBiped2() const;  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual NiAVObject* GetFireNode();  // 8B
    virtual void Slot8C();  // 8C
    virtual NiAVObject* GetCurrent3D() const;  // 8D
    virtual void Slot8E();  // 8E
    virtual Projectile* AsProjectile();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual void Slot99();  // 99
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1

    // The number that names the form.
    FormID GetFormID() const { return formID; }

    ObjectRefHandle GetHandle();                                                             // callee at 0x2f60c0
    TESWorldSpace*  GetWorldSpace() const;                                                   // callee at 0x2f3e00
    float           GetScale() const;                                                        // callee at 0x2e6f30
    bool            Function2ffa60() const;                                                  // callee at 0x2ffa60
    void            SetPositionBase(const NiPoint3& a_pos);                                  // callee at 0x2f0ef0
    void            MoveRefToNewSpace(TESObjectCELL* a_newCell, TESWorldSpace* a_newSpace);  // callee at 0x2f1e50
    void            SetCurrentSceneActionComplete(std::uint32_t a_stage);                    // callee at 0x2e6ab0

    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    std::uint64_t    unk70[4];      // 70, the extra data list
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");
