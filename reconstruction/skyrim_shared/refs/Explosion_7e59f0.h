// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Explosion: EXE_RTTI
// Explosion::unkF8: CRASHLOGGER_PDB(59818@2026.10.24); the PDB types it as a 32-bit integer, the compared code passes its address to the reference handle lookup
// BSPointerHandleSmartPointer, BSPointerHandleManagerInterface::GetSmartPointer, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the shared header
// ObjectRefHandlePtr: STANDIN GUESS(low); from the shared header
// Explosion::Function7e59f0, Explosion::unk00: GUESS(low)
// TESForm, TESObjectREFR, FormType, FormType::ActorCharacter, TESForm::formType, TESForm::formFlags, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm::unk08, TESForm::unk14, TESForm::unk1B, TESObjectREFR::AsActor: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPointerHandleSmartPointer.h"

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t  unk08[0x8];  // 08
    std::uint32_t formFlags;   // 10
    std::uint8_t  unk14[0x6];  // 14
    FormType      formType;    // 1A
    std::uint8_t  unk1B[0x5];  // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm type offset");

class Actor;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    // The reference as an actor when its form type says it is one, otherwise null.
    Actor* AsActor();
};

class Actor : public TESObjectREFR
{
};

inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

class Explosion
{
public:
    Actor* Function7e59f0();

    std::uint8_t    unk00[0xF8];  // 00
    ObjectRefHandle unkF8;        // F8
};
static_assert(offsetof(Explosion, unkF8) == 0xF8, "Explosion handle offset");
