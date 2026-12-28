// Source exposure: mixed (community declarations; the executable's run-time type information; merged units of this project: skyrim_shared/forms/TESBoundObject_3c8410.h, skyrim_shared/forms/TESLevSpell_272510.h, skyrim_shared/forms/TESObjectBOOK_280760.h, labelled there; the pinned image listing).
// Code origin: declarations only; the base classes and their places are those of the run-time type information
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// TESLevCharacter, GetCanContainFormsOfType, a_mod, a_type: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged TESLevCharacter_271210.h keeps the leveled list and the model as byte arrays, and the loader reads their members
// TESLevCharacter::Load: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_lastLeveledObject31a5480: GUESS(low)
// TESBoundAnimObject, ContainerItemExtra, LEVELED_OBJECT, LeveledObjectRecord, TESLeveledList, count, itemExtra, level, LoadSubrecord, LoadTextureSwaps, TESModel, TESModelTextureSwap, AddEntry, GetChunkSize, LoadObjectBound, LoadScriptData, PrepareLoad, ReadData, ReserveEntries, SetFormEditorID, SetInitialized, Store, Swap, SetChanceNone, QPtr: from skyrim_shared/forms/TESBoundObject_3c8410.h and skyrim_shared/forms/TESLevSpell_272510.h and skyrim_shared/forms/TESObjectBOOK_280760.h and skyrim_shared/forms/TESFile_262b20.h and skyrim_shared/forms/TESForm_262b20.h and skyrim_shared/forms/FormIDStorage.h and bscore/ByteOrder.h and bscore/AutoScrapBuffer_117f070.h, labelled there
// Every other name comes from an included header and is labelled there.
#pragma once

#include "skyrim_shared/forms/TESBoundObject_3c8410.h"
#include "skyrim_shared/forms/TESLevSpell_272510.h"
#include "skyrim_shared/forms/TESObjectBOOK_280760.h"

// The entry read last; the owner data that follows it in the file belongs to it.
extern LEVELED_OBJECT* g_lastLeveledObject31a5480;

class TESLevCharacter :
    public TESBoundAnimObject,  // 00
    public TESLeveledList,      // 30
    public TESModelTextureSwap  // 58
{
public:
    bool Load(TESFile* a_mod) override;                             // 06, compared: 0x271300
    bool GetCanContainFormsOfType(FormType a_type) const override;  // 07 of TESLeveledList
};
static_assert(sizeof(TESLevCharacter) == 0x90, "TESLevCharacter size");
