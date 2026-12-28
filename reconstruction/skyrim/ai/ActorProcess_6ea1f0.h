// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; CrashLogger PDB names; names in merged units of this repository; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ActorProcess, TESObjectREFR, TESForm, TESBoundObject: EXE_RTTI; partial views, the community headers call ActorProcess AIProcess
// ActorProcess::genericLocations, ActorProcess::acquireObject, ActorProcess::savedAcquireObject: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorProcess::objectsToAcquire: GUESS(low); as in the skyrim/ai/ActorProcess_6ea540.h (added in this PR)
// ObjectstoAcquire: CRASHLOGGER_PDB(59818@2026.10.24); the size is recorded there
// ObjectstoAcquire::hRef, pObject, iAmount, bSteal, bKill: GUESS(low); as in the skyrim/ai/ActorProcess_6ea540.h (added in this PR)
// ObjectstoAcquire::~ObjectstoAcquire: GUESS(low); as in the merged skyrim/ai/AIProcess_6ed650.h
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess::RemoveReferenceByFormID, AcquireRefPtr, a_formID, ref, entry, object, node, previous, unk00, unk08, unk14, unk1B, unk1C, unk26: GUESS(low); from what the function does
// BSSimpleList: from bscore/BSSimpleList_3033e0.h; BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h and its include; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSimpleList_3033e0.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class TESBoundObject;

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
static_assert(offsetof(TESForm, formID) == 0x14, "TESForm::formID offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Partial view up to the reference count.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};
static_assert(sizeof(TESObjectREFR) == 0x30, "TESObjectREFR view size");

// Something an actor means to pick up, and the reference that is or holds it.
struct ObjectstoAcquire
{
    // Stands for the destructor of the handle in hRef, which the shared BSPointerHandle lacks.
    ~ObjectstoAcquire() {}

    BSPointerHandle<TESObjectREFR> hRef;      // 00
    TESBoundObject*                pObject;   // 08
    std::int32_t                   iAmount;   // 10
    std::uint32_t                  unk14[4];  // 14
    bool                           bSteal;    // 24
    bool                           bKill;     // 25
    std::uint16_t                  unk26;     // 26
};
static_assert(sizeof(ObjectstoAcquire) == 0x28, "ObjectstoAcquire size");

// Keeps the reference of an object to acquire alive while it is looked at.
using AcquireRefPtr = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

// The list members the image calls out of line, one for each element type.
template <>
void BSSimpleList<ObjectstoAcquire*>::RemoveAll(DestroyCallback a_destroy, void* a_context);  // callee at 0x6eff50
template <>
BSSimpleList<TESObjectREFR*>::~BSSimpleList();  // callee at 0x17b860

// Partial view up to the saved object to acquire.
class ActorProcess
{
public:
    // Forgets the reference with this form ID: as something to acquire and as a location.
    void RemoveReferenceByFormID(std::uint32_t a_formID);  // compared: 0x6ea1f0

    std::uint64_t                   unk00[12];           // 00
    BSSimpleList<ObjectstoAcquire*> objectsToAcquire;    // 60
    BSSimpleList<TESObjectREFR*>    genericLocations;    // 70
    ObjectstoAcquire*               acquireObject;       // 80
    ObjectstoAcquire*               savedAcquireObject;  // 88
};
static_assert(offsetof(ActorProcess, objectsToAcquire) == 0x60, "ActorProcess::objectsToAcquire offset");
static_assert(offsetof(ActorProcess, savedAcquireObject) == 0x88, "ActorProcess::savedAcquireObject offset");
