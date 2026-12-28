// Source exposure: mixed (community declarations; CrashLogger PDB names; Fallout 4 PDB names through a merged header; the pinned image listing).
// Code origin: the class follows the merged header unmapped/support/PathingLockData_4e25f0.h; the constructor is an original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingLockData, ActorLockData: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, TESObjectREFR, TESForm, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the bases are declared
// PathingRefCounted, PathingRefCounted::refCount, BSPathingLockDataBase, PathingLockData::hActor, ::lockData, ::unk40, ActorLockData::uiOtherKeyCount: GUESS(low)
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer, ActorPointer18ff80: STANDIN GUESS(low); the names of the merged unit skyrim/magic/CommandEffect_5c4d80.h
// a_actor, a_rhs, a_hActor, a_unk40, a_handle, a_out: GUESS(low)
// TESForm::sourceFiles, formFlags, formID, inGameFormFlags, formType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG wraps the file pointer in a class of its own
// TESForm::unk1B, unk1C: GUESS(low)
// TESActorBase, TESKey, ActorLockData::pActorBase, ActorLockData::pKey1, ActorLockData::pKey2, ActorLockData::pOtherKeysA: SYMBOLS(fo4-pdb); as in the merged header skyrim_shared/actors/ActorLockData_268420.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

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

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor : public TESObjectREFR
{
};

using ActorHandle = BSPointerHandle<Actor>;

template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the image calls it out of line from every function that uses this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

using ActorPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;

struct TESActorBase;
struct TESKey;

// What decides which locks an actor can open.
class ActorLockData
{
public:
    ActorLockData();                                     // callee at 0x268110
    explicit ActorLockData(Actor* a_actor);              // callee at 0x268210
    ~ActorLockData();                                    // callee at 0x268280
    ActorLockData& operator=(const ActorLockData& a_rhs);  // callee at 0x2682f0

    TESActorBase* pActorBase;       // 00
    TESKey*       pKey1;            // 08
    TESKey*       pKey2;            // 10
    TESKey**      pOtherKeysA;      // 18
    std::uint32_t uiOtherKeyCount;  // 20
};
static_assert(sizeof(ActorLockData) == 0x28, "ActorLockData size");

class PathingRefCounted
{
public:
    PathingRefCounted() : refCount(0) {}

    std::uint32_t refCount;  // 00
};

class BSPathingLockDataBase : public PathingRefCounted
{
public:
    BSPathingLockDataBase() {}
    virtual ~BSPathingLockDataBase() {}
};
static_assert(sizeof(BSPathingLockDataBase) == 0x10, "BSPathingLockDataBase size");

class PathingLockData : public BSPathingLockDataBase
{
public:
    PathingLockData(const ActorHandle& a_hActor, bool a_unk40);  // compared: 0x4e2480
    ~PathingLockData() override;

    ActorHandle   hActor;    // 10
    ActorLockData lockData;  // 18
    bool          unk40;     // 40
};
static_assert(offsetof(PathingLockData, lockData) == 0x18, "PathingLockData::lockData offset");
static_assert(sizeof(PathingLockData) == 0x48, "PathingLockData size");
