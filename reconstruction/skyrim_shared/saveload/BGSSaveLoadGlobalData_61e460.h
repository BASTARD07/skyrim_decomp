// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies; offsets are read from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: LoadEffects, from the cited fnv_decomp and f4_decomp files (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/misc/saveload/bgssaveloadglobaldata.cpp:189
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ce0000_6_o2.cpp:254 (an unnamed function there)
// BGSSaveLoadGlobalData, BGSSaveLoadGlobalData::LoadEffects: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// TESForm, TESImageSpaceModifier: EXE_RTTI
// BGSLoadGameBuffer, BGSLoadGameBuffer::LoadDataEndian, a_data, a_size, TESForm::LookupByID, a_formID, ImageSpaceModifierInstance, ImageSpaceModifierInstanceForm, strength, target, age, flags, unk10, ImageSpaceModifierInstance::DeleteThis, NiAVObject, a_strength, a_target: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadGameBuffer::ReadFormID: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the name the merged unit uses
// TESImageSpaceModifier::Apply: CRASHLOGGER_PDB(59818@2026.10.24)
// g_crossfadeInstance, g_nextCrossfadeInstance, g_crossfadeDuration, g_crossfadeElapsed: GUESS(low); the names the merged skyrim_shared/world/TESImageSpaceModifier_2a4100.h uses; that the first of the two times is the duration is a guess
// ImageSpaceModifierInstance::m_uiRefCount: GUESS(low); the name the merged skyrim_shared/world/ImageSpaceModifierInstance.h uses
// apLoadGameBuffer, ReadElementCount: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// g_updateTime219e5f0: GUESS(low); as in the merged unit gamebryo/nimain/NiAVObject_2d67d0.h
// kNextCrossfade, kCrossfade, a_swapSize, unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiAVObject;

// A save game being read; no data member is used here.
class BGSLoadGameBuffer
{
public:
    std::uint32_t ReadElementCount();                                                    // callee at 0x637e10
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize);  // callee at 0x637e70
    bool ReadFormID(std::uint32_t& a_formID);                                            // callee at 0x637ab0
};

// The base of every form; only the run-time type is used here.
class TESForm
{
public:
    virtual ~TESForm();

    static TESForm* LookupByID(std::uint32_t a_formID);  // callee at 0x1e5860
};

// Partial view of ImageSpaceModifierInstance: the data members and the first two virtual functions.
class ImageSpaceModifierInstance
{
public:
    // Marks the instance that is fading in, and the one that is fading out.
    static constexpr std::uint32_t kNextCrossfade = 2;
    static constexpr std::uint32_t kCrossfade = 4;

    virtual ~ImageSpaceModifierInstance();  // 00
    virtual void DeleteThis();              // 01

    // volatile: other threads change the count with interlocked operations
    volatile long m_uiRefCount;  // 08
    std::uint32_t unk0C;         // 0C
    std::uint32_t unk10;         // 10
    float         strength;      // 14
    NiAVObject*   target;        // 18
    float         age;           // 20
    std::uint32_t flags;         // 24
};
static_assert(offsetof(ImageSpaceModifierInstance, age) == 0x20, "age offset");
static_assert(sizeof(ImageSpaceModifierInstance) == 0x28, "ImageSpaceModifierInstance size");

class ImageSpaceModifierInstanceForm : public ImageSpaceModifierInstance
{
};

class TESImageSpaceModifier : public TESForm
{
public:
    ImageSpaceModifierInstanceForm* Apply(float a_strength, NiAVObject* a_target);  // callee at 0x2a3940
};

class BGSSaveLoadGlobalData
{
public:
    static void LoadEffects(BGSLoadGameBuffer* apLoadGameBuffer);  // compared: 0x61e460
};

extern float                       g_updateTime219e5f0;       // data at 0x219e5f0; guess: the current time, which ages are counted from
extern ImageSpaceModifierInstance* g_nextCrossfadeInstance;  // data at 0x31a57c8
extern ImageSpaceModifierInstance* g_crossfadeInstance;      // data at 0x31a57d0
extern float                       g_crossfadeDuration;      // data at 0x31a57d8
extern float                       g_crossfadeElapsed;       // data at 0x31a57dc
