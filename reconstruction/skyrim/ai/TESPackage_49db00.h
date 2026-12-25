// Source exposure: mixed (community headers; sibling sources; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body; layouts, the lock and the calls corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_d_o2.cpp:1208
// TESPackage, TESObjectREFR, Actor, BGSKeyword: EXE_RTTI
// ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::~ExtraDataList, BSExtraData, BaseExtraList::data, BaseExtraList::presence, ExtraDataList::_lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of BaseExtraList stand in ExtraDataList itself here; BSReadWriteLock: from bscore/BSReadWriteLock.h, labelled there
// TESPackage::InitializeChosenPackage, TESPackage::CalculateProcedureType, TESObjectREFR::GetLinkedRef, Actor::GetCurrentPackage, Actor::GetActorHandle, ExtraDataList::RemoveFollower, AIProcess::ChangePackage, AIProcess::SetPackageDoneOnce: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AIProcess::GetTarget: GUESS(low); the name in the merged skyrim/ai/ActorProcess_6e9330.cpp
// PACKAGE_DATA, packFlags, packType, interruptOverrideType, maxSpeed, foBehaviorFlags, packageSpecificFlags, PACKAGE_PROCEDURE_TYPE, kNone, kFind, kFollow, TESPackage::packData, TESPackage::procedureType, TESPackage::refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorPackage, ActorPackage::packageLock, ActorPackage::package, AIProcess, AIProcess::middleLow, AIProcess::middleHigh, AIProcess::high, AIProcess::currentPackage, TESObjectREFR::extraList, Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorHandle, ObjectRefHandle, a_actor, a_keyword: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandlePtr, a_ref, a_follower, a_package, a_done, unk1B, unk1C, unk2C, unk7, unk30, unk90, unkA0: GUESS(low)
// TESForm, FormType, None, ActorCharacter, sourceFiles, formFlags, formID, inGameFormFlags, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); sourceFiles is a plain pointer here
// BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: declared in skyrim_shared/refs/BSPointerHandleLookup.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "bscore/BSSpinLock.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor;
class BGSKeyword;
class TESObjectREFR;

using ActorHandle = BSPointerHandle<Actor>;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

enum class FormType : std::uint8_t
{
    None = 0x00,
    ActorCharacter = 0x3E
};

// Partial view: the virtual functions after the destructor are left out.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType      formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

enum class PACKAGE_PROCEDURE_TYPE
{
    kNone = -1,
    kFind = 0,
    kFollow = 1
};

struct PACKAGE_DATA
{
    std::uint32_t packFlags;              // 0
    std::int8_t   packType;               // 4; a PACKAGE_PROCEDURE_TYPE
    std::uint8_t  interruptOverrideType;  // 5
    std::uint8_t  maxSpeed;               // 6
    std::uint8_t  unk7;                   // 7
    std::uint16_t foBehaviorFlags;        // 8
    std::uint16_t packageSpecificFlags;   // A
};
static_assert(sizeof(PACKAGE_DATA) == 0xC, "PACKAGE_DATA size");

// Partial view: the package's own virtual functions are left out.
class TESPackage : public TESForm
{
public:
    void InitializeChosenPackage(Actor* a_actor);       // compared: 0x49db00
    void CalculateProcedureType(TESObjectREFR* a_ref);  // callee at 0x49c530

    PACKAGE_DATA           packData;       // 20
    std::uint32_t          unk2C;          // 2C
    std::uint8_t           unk30[0xA8];    // 30
    PACKAGE_PROCEDURE_TYPE procedureType;  // D8
    std::uint32_t          refCount;       // DC
};
static_assert(sizeof(TESPackage) == 0xE0, "TESPackage size");

class BSExtraData;

class ExtraDataList
{
public:
    void RemoveFollower(const ActorHandle& a_follower);  // callee at 0x162d80

    virtual ~ExtraDataList();  // 00

    BSExtraData*    data;      // 08
    void*           presence;  // 10
    BSReadWriteLock _lock;     // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// Partial view: the reference's own virtual functions and the bases after the handle count are left out.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    TESObjectREFR* GetLinkedRef(BGSKeyword* a_keyword);  // callee at 0x302050

    std::uint8_t  unk30[0x40];  // 30
    ExtraDataList extraList;    // 70
    std::uint64_t unk90[2];     // 90
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// Partial view: the lock and the package it protects.
struct ActorPackage
{
    BSSpinLock  packageLock;  // 00
    TESPackage* package;      // 08
};

class AIProcess
{
public:
    ObjectRefHandle GetTarget() const;                                     // callee at 0x6e9700
    void            ChangePackage(Actor* a_actor, TESPackage* a_package);  // callee at 0x6fd590
    void            SetPackageDoneOnce(bool a_done);                       // callee at 0x6eaad0

    void*        middleLow;       // 00
    void*        middleHigh;      // 08
    void*        high;            // 10
    ActorPackage currentPackage;  // 18
};
static_assert(offsetof(AIProcess, currentPackage) == 0x18, "currentPackage offset");

class Actor : public TESObjectREFR
{
public:
    TESPackage* GetCurrentPackage() const;  // callee at 0x6a15c0
    ActorHandle GetActorHandle();           // callee at 0x687400

    std::uint8_t unkA0[0x58];     // A0
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "currentProcess offset");
