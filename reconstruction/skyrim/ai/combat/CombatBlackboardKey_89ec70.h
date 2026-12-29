// Source exposure: mixed (the pinned image listing and its type descriptors; CrashLogger PDB names; community declarations; names from the 2013 linker map, through the included merged header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBlackboardKey, CombatBlackboardKey::LoadObject: from the merged header CombatBlackboardKey_84c6c0.h, labelled there
// BSTTuple, TESObjectREFR, TESForm, AITimeStamp: EXE_RTTI
// BGSLoadGameBuffer, AITimeStamp::LoadGame: CRASHLOGGER_PDB(59818@2026.10.24); the merged header CombatBehaviorSavedData.h names 0x736ff0 the same
// TESForm::LookupByID, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, FormID, AITimeStamp::timeStamp, BSTTuple::first, BSTTuple::second: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadGameBuffer::ReadSavedFormID, BGSLoadGameBuffer::ReadFormAs, TESForm::unk1B, TESForm::unk1C, a_id, a_buffer, a_object, RefrTime89ec70: GUESS(low)
#pragma once

#include "CombatBlackboardKey_84c6c0.h"

#include <cstddef>
#include <cstdint>

using FormID = std::uint32_t;

class TESForm
{
public:
    virtual ~TESForm();

    static TESForm* LookupByID(FormID a_id);  // compared callee: 0x1e5860

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    FormID        formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm
{
};

class BGSLoadGameBuffer
{
public:
    bool ReadSavedFormID(FormID& a_id);  // compared callee: 0x637ab0

    // Reads a saved form identifier and returns the form it names now, or null when that is of another type.
    template <class T>
    T* ReadFormAs()
    {
        FormID id = 0;
        ReadSavedFormID(id);
        return dynamic_cast<T*>(TESForm::LookupByID(id));
    }
};

class AITimeStamp
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // compared callee: 0x736ff0

    float timeStamp;  // 00
};

template <class First, class Second>
struct BSTTuple
{
    First  first;   // 00
    Second second;  // 08
};

using RefrTime89ec70 = BSTTuple<TESObjectREFR*, AITimeStamp>;
static_assert(offsetof(RefrTime89ec70, second) == 0x08, "BSTTuple::second offset");

template <>
void CombatBlackboardKey<RefrTime89ec70>::LoadObject(BGSLoadGameBuffer* a_buffer, void* a_object) const;  // compared: 0x89ec70
