// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; sibling symbol map; merged units of this project and, through their headers, sibling sources; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// TESObjectMISC, TESQualityForm, BGSApparatus: EXE_RTTI; class names and base lists as the image's type descriptors give them
// BGSApparatus::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// Quality, TESQualityForm::quality: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQualityForm::unk0C, soundID, value, size, data, buffer, context, editorID, chunkID: GUESS(low)
// kDATA, kDESC, kDEST, kDSTD, kEDID, kFULL, kICON, kMICO, kMODD, kMODL, kMODS, kMODT, kMOSD, kOBND, kQUAL, kVMAD, kYNAM, kZNAM: GUESS(low)
// TESFile, kEditorIDReadLimit, kFormTextContext, AutoScrapBuffer, kScratchAlignment, AutoMemContext, ByteOrder: from skyrim_shared/forms/TESFile_262b20.h, bscore/AutoScrapBuffer_117f070.h, bscore/AutoMemContext.h and bscore/ByteOrder.h, labelled there
// TESModel, TESModelTextureSwap, TESIcon, TESValueForm, TESWeightForm, BGSMessageIcon, BGSPickupPutdownSounds: from skyrim_shared/forms/TESObjectBOOK_280760.h, labelled there
// TESFullName, TESTexture, TESDescription, BGSDestructibleObjectForm, BGSKeywordForm: from skyrim_shared/forms/TESFullName_3c8410.h, labelled there
// TESForm, TESBoundObject: from skyrim_shared/forms/TESForm_262b20.h and skyrim_shared/forms/TESBoundObject_3c8410.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/ByteOrder.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESObjectBOOK_280760.h"

class TESObjectMISC :
    public TESBoundObject,             // 00
    public TESFullName,                // 30
    public TESModelTextureSwap,        // 40
    public TESIcon,                    // 78
    public TESValueForm,               // 88
    public TESWeightForm,              // 98
    public BGSDestructibleObjectForm,  // A8
    public BGSMessageIcon,             // B8
    public BGSPickupPutdownSounds,     // D0
    public BGSKeywordForm              // E8
{
};
static_assert(sizeof(TESObjectMISC) == 0x100, "TESObjectMISC size");

class TESQualityForm : public BaseFormComponent
{
public:
    enum class Quality : std::uint32_t
    {
        kNovice = 0,
        kApprentice = 1,
        kJourneyman = 2,
        kExpert = 3,
        kMaster = 4,
    };

    Quality       quality;  // 08
    std::uint32_t unk0C;    // 0C
};
static_assert(sizeof(TESQualityForm) == 0x10, "TESQualityForm size");

class BGSApparatus :
    public TESObjectMISC,   // 000
    public TESQualityForm,  // 100
    public TESDescription   // 110
{
public:
    bool Load(TESFile* a_mod) override;  // compared: 0x25c640
};
static_assert(sizeof(BGSApparatus) == 0x120, "BGSApparatus size");
static_assert(offsetof(BGSApparatus, pickupSound) == 0xD8, "pick-up sound offset");
static_assert(offsetof(BGSApparatus, quality) == 0x108, "quality offset");
