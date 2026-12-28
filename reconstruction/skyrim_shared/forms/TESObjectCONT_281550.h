// Source exposure: mixed (community declarations; the executable's run-time type information; merged units of this project: bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, bscore/ByteOrder.h, bscore/MemoryManager.h, skyrim_shared/forms/ContainerItemExtra_25dec0.h, skyrim_shared/forms/ContainerObject_1e0610.h, skyrim_shared/forms/FormIDStorage.h, skyrim_shared/forms/TESBoundObject_3c8410.h, skyrim_shared/forms/TESFile_262b20.h, skyrim_shared/forms/TESFullName_3c8410.h, skyrim_shared/forms/TESObjectBOOK_280760.h, labelled there; the pinned image listing).
// Code origin: declarations only, and the game's global array new as other merged headers have it (skyrim_shared/forms/BGSIdleCollection_1d8000.h); the base classes and their places are those of the run-time type information
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: operator new[], from the merged skyrim_shared/forms/BGSIdleCollection_1d8000.h
// TESObjectCONT, data, openSound, closeSound: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged TESObjectCONT_281450.h builds it on another declaration of the form, whose parts have no loading functions
// TESObjectCONT::Load, a_mod: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CONT_DATA, flags, TESMagicCasterForm, TESMagicTargetForm, BGSOpenCloseForm, HandleOpen, HandleClose, a_target, a_activator: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim_shared/forms/TESObjectCONT_281450.h
// BGSSoundDescriptorForm, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
// Slot03, unkBA, unkBC, a_size, g_lastContainerObject31a5608: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// AutoScrapBuffer, QPtr, kScratchAlignment: from bscore/AutoScrapBuffer_117f070.h, labelled there
// ByteOrder: from bscore/ByteOrder.h, labelled there
// Allocate, Instance, MemoryManager: from bscore/MemoryManager.h, labelled there
// ContainerItemExtra: from skyrim_shared/forms/ContainerItemExtra_25dec0.h, labelled there
// CONTAINER_OBJECT_FILE, ContainerItemExtra, ContainerObject, kContainerMemoryContext, objectID: from skyrim_shared/forms/ContainerObject_1e0610.h, labelled there
// FormIDStorage: from skyrim_shared/forms/FormIDStorage.h, labelled there
// TESBoundAnimObject: from skyrim_shared/forms/TESBoundObject_3c8410.h, labelled there
// GetChunkSize, GetCurrentSubRecordType, GetFormType, ReadData, SeekNextSubrecord, TESFile, formVersion, isBigEndian, kEditorIDReadLimit, kFormTextContext: from skyrim_shared/forms/TESFile_262b20.h, labelled there
// BGSDestructibleObjectForm, CONTAINER_OBJECT_FILE, ContainerObject, LoadDestructibleChunk, LoadFullNameChunk, TESContainer, TESFullName: from skyrim_shared/forms/TESFullName_3c8410.h, labelled there
// LoadSubrecord, LoadTextureSwaps, TESModel, TESModelTextureSwap, TESWeightForm: from skyrim_shared/forms/TESObjectBOOK_280760.h, labelled there
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/ByteOrder.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/ContainerItemExtra_25dec0.h"
#include "skyrim_shared/forms/ContainerObject_1e0610.h"
#include "skyrim_shared/forms/FormIDStorage.h"
#include "skyrim_shared/forms/TESBoundObject_3c8410.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESFullName_3c8410.h"
#include "skyrim_shared/forms/TESObjectBOOK_280760.h"

class BGSSoundDescriptorForm;

// The game's global array new.
inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// The entry read last; the owner data that follows it in the file belongs to it.
extern ContainerObject* g_lastContainerObject31a5608;

class TESMagicCasterForm
{
};

class TESMagicTargetForm
{
};

class BGSOpenCloseForm
{
public:
    virtual ~BGSOpenCloseForm();                                                    // 00
    virtual void HandleOpen(TESObjectREFR* a_target, TESObjectREFR* a_activator);   // 01
    virtual void HandleClose(TESObjectREFR* a_target, TESObjectREFR* a_activator);  // 02
    virtual void Slot03();                                                          // 03
};
static_assert(sizeof(BGSOpenCloseForm) == 0x8, "BGSOpenCloseForm size");

struct CONT_DATA
{
    std::uint8_t flags;  // 0
};
static_assert(sizeof(CONT_DATA) == 0x1, "CONT_DATA size");

class TESObjectCONT :
    public TESBoundAnimObject,         // 00
    public TESContainer,               // 30
    public TESFullName,                // 48
    public TESModelTextureSwap,        // 58
    public TESWeightForm,              // 90
    public TESMagicCasterForm,         // B8
    public TESMagicTargetForm,         // B9
    public BGSDestructibleObjectForm,  // A0
    public BGSOpenCloseForm            // B0
{
public:
    bool Load(TESFile* a_mod) override;                                              // 06, compared: 0x281550
    void HandleOpen(TESObjectREFR* a_target, TESObjectREFR* a_activator) override;   // 01 of BGSOpenCloseForm
    void HandleClose(TESObjectREFR* a_target, TESObjectREFR* a_activator) override;  // 02 of BGSOpenCloseForm

    CONT_DATA               data;        // B9
    std::uint16_t           unkBA;       // BA
    std::uint32_t           unkBC;       // BC
    BGSSoundDescriptorForm* openSound;   // C0
    BGSSoundDescriptorForm* closeSound;  // C8
};
static_assert(offsetof(TESObjectCONT, data) == 0xB9, "TESObjectCONT::data offset");
static_assert(offsetof(TESObjectCONT, openSound) == 0xC0, "TESObjectCONT::openSound offset");
static_assert(sizeof(TESObjectCONT) == 0xD0, "TESObjectCONT size");
