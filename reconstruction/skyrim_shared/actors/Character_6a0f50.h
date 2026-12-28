// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character: EXE_RTTI
// Character::Function6a0f50, TESObjectREFR::unk30, Character::unk48: GUESS(low)
// TESForm, TESObjectREFR, TESObjectREFR::objectReference, ObjectRefHandle, TESBoundObject, Character::currentProcess, AIProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); currentProcess sits 8 bytes later in this version than in RE/A/Actor.h
// AIProcess::Function725300: GUESS(low); the merged unit skyrim/ai/Unlock725300.h gives the callee this number
// TESFurniture, TESFurniture::CanSit, TESFurniture::CanSleep, TESFurniture::HasSit28: STANDIN GUESS(low); the names of the merged skyrim_shared/forms/TESFurniture.h, whose TESForm does not fit the one a reference needs here
// RefPtr17ed00: STANDIN GUESS(low); a local name for the shared smart pointer over the lookup at 0x17ed00
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// TESForm::sourceFiles, formFlags, formID, inGameFormFlags, formType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG wraps the file pointer in a class of its own
// TESForm::unk1B, unk1C: GUESS(low)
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

class TESBoundObject;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t    unk30[0x10];      // 30
    TESBoundObject* objectReference;  // 40
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr17ed00 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class TESFurniture
{
public:
    bool CanSit() const;    // callee at 0x26e680, declared only
    bool CanSleep() const;  // callee at 0x26e6a0, declared only
    bool HasSit28() const;  // callee at 0x26e6c0, declared only
};

class AIProcess
{
public:
    ObjectRefHandle& Function725300(ObjectRefHandle& a_out) const;  // callee at 0x725300, declared only
};

class Character : public TESObjectREFR
{
public:
    std::uint32_t Function6a0f50() const;  // compared: 0x6a0f50

    std::uint8_t unk48[0xB0];     // 48
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Character, currentProcess) == 0xF8, "Character::currentProcess offset");
