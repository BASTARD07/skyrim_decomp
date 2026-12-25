// Source exposure: mixed (community headers; CrashLogger PDB facts, no name taken from them; sibling sources; merged units; the pinned image listing).
// Code origin: declarations follow the community headers; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_0_f4.cpp:499
// TESForm, TESForm::LookupByID, a_formID, BGSMessage, TESQuest, BSFixedString, BSFixedString::_data, BSFixedString::c_str, BSExtraData, BSExtraData::next, BGSLoadGameBuffer, LoadDataEndian, ExtraTextDisplayData, ExtraTextDisplayData::SetName, a_name: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// displayName, displayNameText, ownerQuest, ownerInstance, temperFactor, customNameLength, kCustomName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReadFormID: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged skyrim_shared/saveload/BGSLoadGameBuffer.h
// ExtraTextDisplayData::LoadGame, LoadStringA, apBuffer, apLoadGameBuffer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSFixedString::Set: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// a_str, a_flags: GUESS(low); as in the merged unmapped/support/ExtraTextDisplayData_189740.h
// a_data, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_swapSize, unk08, kMaxNameLength, CanHaveCustomName, kNoTemperFactor, buffer, formID: GUESS(low)
// Adapted bodies: ExtraTextDisplayData::SetName is the inner step of the cited sibling body, named after the community method, whose body CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/E/ExtraTextDisplayData.cpp:66 (MIT) sets the same members; BSFixedString::c_str follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSFixedString.h:123 (MIT).
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

// Partial view: only the virtual destructor is declared; other slots are left out.
class TESForm
{
public:
    virtual ~TESForm();

    static TESForm* LookupByID(std::uint32_t a_formID);  // callee at 0x1e5860
};

class BGSMessage : public TESForm
{
};

class TESQuest : public TESForm
{
};

// A saved game being read.
class BGSLoadGameBuffer
{
public:
    bool  ReadFormID(std::uint32_t& a_formID);                                             // callee at 0x637ab0
    void  LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize);  // callee at 0x637e70
    char* LoadStringA(char* apBuffer);                                                     // callee at 0x637b30
};

// A pooled string.
class BSFixedString
{
public:
    // guess: a_flags chooses how the string is pooled.
    void Set(const char* a_str, std::uint32_t a_flags);  // callee at 0xeb1430

    const char* c_str() const { return _data; }

    const char* _data;  // 00
};

// Partial view: only the virtual destructor is declared; other slots are left out.
class BSExtraData
{
public:
    virtual ~BSExtraData();

    BSExtraData* next;  // 08
};

// The name shown for an object that has one of its own.
class ExtraTextDisplayData : public BSExtraData
{
public:
    static constexpr std::int32_t kCustomName = -2;
    static constexpr float        kNoTemperFactor = 1.0f;
    static constexpr std::size_t  kMaxNameLength = 1000;

    void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer);  // compared: 0x189950

    // Tells whether the object may have a name of its own: neither a message nor a quest supplies one.
    bool CanHaveCustomName() const { return !displayNameText && !ownerQuest; }

    // Stores a custom name, unless a message or quest supplies the name.
    void SetName(const char* a_name)
    {
        if (CanHaveCustomName()) {
            displayName.Set(a_name, 0);
            customNameLength = static_cast<std::uint16_t>(std::strlen(a_name));
            ownerInstance = kCustomName;
            temperFactor = kNoTemperFactor;
        }
    }

    BSFixedString displayName;       // 10
    BGSMessage*   displayNameText;   // 18
    TESQuest*     ownerQuest;        // 20
    std::int32_t  ownerInstance;     // 28
    float         temperFactor;      // 2C
    std::uint16_t customNameLength;  // 30
};
static_assert(sizeof(ExtraTextDisplayData) == 0x38, "ExtraTextDisplayData size");
