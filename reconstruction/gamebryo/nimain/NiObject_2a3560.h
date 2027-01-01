// Source exposure: mixed (sibling sources through the shared pointer, community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, ImageSpaceModifierInstance, ImageSpaceModifierInstanceForm, TESImageSpaceModifier, NiAVObject: EXE_RTTI
// NiObject, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObject::NiObject: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger files this function as the placeholder NiObject::sub_14024C4A0
// strength, target, age, flags, imod, unk30, unk38, unk3C, unk40, unk48: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ImageSpaceModifierInstance::flag10, ImageSpaceModifierInstance::pad11, ImageSpaceModifierInstanceForm::pad4C: GUESS(low); the community headers declare a 4-byte unk10 where this constructor writes one byte
// Adapted bodies: none in this file. The constructor resembles the cited sibling body (CC0-1.0). Its member order follows the pinned image and CommonLibSSE-NG declarations.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/imagespacemodifierinstance.cpp:500
#pragma once

#include <cstdint>

#include "NiObject.h"
#include "NiAVObject_eead40.h"
#include "NiPointer.h"

class TESImageSpaceModifier;

class ImageSpaceModifierInstance : public NiObject
{
public:
    ImageSpaceModifierInstance() : strength(0.0f), age(0.0f), flags(0) {}
    ~ImageSpaceModifierInstance() override;

    bool          flag10;     // 10
    std::uint8_t  pad11[3];
    float         strength;   // 14
    NiPointer<NiAVObject> target;  // 18
    float         age;        // 20
    std::uint32_t flags;      // 24
};

class ImageSpaceModifierInstanceForm : public ImageSpaceModifierInstance
{
public:
    // The vtable this constructor installs is ImageSpaceModifierInstanceForm's, read from the image's RTTI; CrashLogger only
    // gives the placeholder NiObject::sub_14024C4A0, so the constructor is spelled as what it does.
    ImageSpaceModifierInstanceForm();  // compared: 0x2a3560
    ~ImageSpaceModifierInstanceForm() override;

    TESImageSpaceModifier* imod;   // 28
    std::uint64_t          unk30;  // 30
    float                  unk38;  // 38
    std::uint32_t          unk3C;  // 3C
    std::uint64_t          unk40;  // 40
    std::uint32_t          unk48;  // 48
    std::uint32_t          pad4C;  // 4C
};
