// Source exposure: mixed (FNV sibling, not opened while drafting; Fallout 3 sibling, not opened while drafting; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor::GetMountedBy: CRASHLOGGER_PDB(59818@2026.10.24)
// BSHandleRefObject, NiRefObject, DecRefCount, DeleteThis, NiPointer::get: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the pointer-release declarations are carried over from this repository's accepted unit reconstruction/skyrim_shared/actors/Actor_6ab990.h, which labels them the same way
// ActorState::Function6b5c30, Actor, ActorState, TESObjectREFR, TESForm, PlayerCharacter, g_player3230778, refWord, unk0C: GUESS(low); the compared body's this pointer is the ActorState subobject at 0xC0 of the Actor, and the body steps back to the Actor with that constant offset
// 0x6b5c30 ActorState::Function6b5c30
// Adapted bodies: none
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535; NiPointer::~NiPointer resembles it (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it); NiPointer is in the included gamebryo/nimain/NiPointer_194880.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513; NiPointer::~NiPointer resembles it (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it); NiPointer is in the included gamebryo/nimain/NiPointer_194880.h
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:17 (NiPointer::NiPointer, NiPointer::~NiPointer) and src/RE/B/BSHandleRefObject.cpp:12 (BSHandleRefObject::DecRefCount) (found by the author's similarity scan after drafting; the bodies were not opened while drafting; nothing was adapted from them); NiPointer is in the included gamebryo/nimain/NiPointer_194880.h
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer_194880.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "../../gamebryo/nimain/NiPointer_194880.h"

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];
};
static_assert(sizeof(TESForm) == 0x20, "form base is 0x20 bytes");

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    long refWord;
    std::uint32_t unk0C;
};

class BSHandleRefObject : public NiRefObject
{
public:
    void DecRefCount()
    {
        // the low ten bits hold the count; the rest of the word is handle state
        if (((_InterlockedExchangeAdd(&refWord, -1) - 1) & 0x3FF) == 0) {
            DeleteThis();
        }
    }
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class ActorState
{
public:
    bool Function6b5c30();
};

class Actor : public TESObjectREFR
{
public:
    bool GetMountedBy(NiPointer<Actor>& a_rider);

    std::uint8_t unk30[0x90];  // 30
    ActorState state;          // C0
};
static_assert(offsetof(Actor, state) == 0xC0, "ActorState subobject offset");

class PlayerCharacter : public Actor
{
};

extern PlayerCharacter* g_player3230778;
