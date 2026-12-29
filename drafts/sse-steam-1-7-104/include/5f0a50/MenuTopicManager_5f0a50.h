// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MenuTopicManager, MenuTopicManager::GetSpeakerAsCharacter, MenuTopicManager::speaker, TESForm::formType, TESObjectREFR, Character, BSHandleRefObject: CRASHLOGGER_PDB(59818@2026.10.24)
// LookupReferenceByHandle, NiPointer, DeleteThis, DecRefCount, TESForm, NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kCharacterFormType, TESObjectREFR::AsCharacter, handleRefCount, unk08, unk1B, unk0C, unk00, unk6C, unk70, characterOut, reference, character, referenceOut, handleToFind, held: GUESS(low)
// Adapted bodies: none copied. BSHandleRefObject::DecRefCount and NiPointer's destructor are original reconstruction from the pinned image listing; their shapes resemble the release in reconstruction/bscore/BSPointerHandleManagerInterface.h and CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (MIT), which was not opened. Origin checks also found similar sibling bodies at the citations below (CC0-1.0), which were not opened.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x12];
    // 1A
    std::uint8_t formType;
    std::uint8_t unk1B[0x5];
};
static_assert(sizeof(TESForm) == 0x20, "a form is 0x20 bytes");

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();
    virtual void DeleteThis();

    void DecRefCount()
    {
        // The low ten bits hold the count; the rest are handle flags.
        if ((_InterlockedDecrement(&handleRefCount) & 0x3FF) == 0) {
            DeleteThis();
        }
    }

    volatile long handleRefCount;  // volatile: the labelled CommonLibSSE-NG NiRefObject::_refCount declaration and the interlocked release
    std::uint32_t unk0C;
};

class Character;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    Character* AsCharacter();
};

class Character : public TESObjectREFR
{
};

constexpr std::uint8_t kCharacterFormType = 0x3E;

// The reference itself when its form type says it is a character.
inline Character* TESObjectREFR::AsCharacter()
{
    return formType == kCharacterFormType ? static_cast<Character*>(this) : nullptr;
}

template <class T>
class NiPointer
{
public:
    NiPointer() : held(nullptr) {}
    ~NiPointer()  // callee at 0x17bca0
    {
        if (held) {
            held->DecRefCount();
        }
    }

    T* get() const { return held; }

    T* held;
};

bool LookupReferenceByHandle(const std::uint32_t& handleToFind, NiPointer<TESObjectREFR>& referenceOut);  // callee at 0x17ebe0

class MenuTopicManager
{
public:
    // Stores the speaker if it is a character; returns whether one was stored.
    bool GetSpeakerAsCharacter(Character*& characterOut);  // compared: 0x5f0a50

    std::uint8_t  unk00[0x68];
    // 68
    std::uint32_t speaker;
    std::uint32_t unk6C;
    std::uint8_t unk70[0x68];
};
static_assert(offsetof(MenuTopicManager, speaker) == 0x68, "the speaker handle sits at 0x68");
static_assert(sizeof(MenuTopicManager) == 0xD8, "MenuTopicManager size");
