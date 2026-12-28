// Source exposure: mixed (community declarations; merged units of this project: bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, bscore/ByteOrder.h, bscore/MemoryManager.h, skyrim_shared/forms/ContainerItemExtra_25dec0.h, skyrim_shared/forms/ContainerObject_1e0610.h, skyrim_shared/forms/FormIDStorage.h, skyrim_shared/forms/TESFile_262b20.h, skyrim_shared/forms/TESObjectCONT_281450.h, labelled there; the pinned image listing).
// Code origin: include directives, one declaration, and the game's global array new as other merged headers have it (skyrim_shared/forms/BGSIdleCollection_1d8000.h)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: operator new[], from the merged skyrim_shared/forms/BGSIdleCollection_1d8000.h
// TESObjectCONT::Load, a_mod: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_size, g_lastContainerObject31a5608: GUESS(low)
// AutoMemContext, AutoScrapBuffer, QPtr, kScratchAlignment, ByteOrder, Allocate, Instance, MemoryManager, ContainerItemExtra, CONTAINER_OBJECT_FILE, ContainerObject, kContainerMemoryContext, objectID, FormIDStorage, TESObjectCONT, TESBoundAnimObject, GetChunkSize, GetCurrentSubRecordType, GetFormType, ReadData, SeekNextSubrecord, TESFile, formVersion, isBigEndian, kEditorIDReadLimit, kFormTextContext, BGSDestructibleObjectForm, LoadDestructibleChunk, LoadFullNameChunk, TESContainer, TESFullName, LoadSubrecord, LoadTextureSwaps, TESModel, TESModelTextureSwap, TESWeightForm, LoadData, LoadObjectBound, LoadScriptData, PrepareLoad, SetFormEditorID, SetInitialized, Store, Swap, AddObject: from bscore/AutoMemContext.h and bscore/AutoScrapBuffer_117f070.h and bscore/ByteOrder.h and bscore/MemoryManager.h and skyrim_shared/forms/ContainerItemExtra_25dec0.h and skyrim_shared/forms/ContainerObject_1e0610.h and skyrim_shared/forms/FormIDStorage.h and skyrim_shared/forms/TESObjectCONT_281450.h and skyrim_shared/forms/TESBoundObject_3c8410.h and skyrim_shared/forms/TESFile_262b20.h and skyrim_shared/forms/TESFullName_3c8410.h and skyrim_shared/forms/TESObjectBOOK_280760.h and skyrim_shared/forms/TESForm_262b20.h, labelled there
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/ByteOrder.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/ContainerItemExtra_25dec0.h"
#include "skyrim_shared/forms/ContainerObject_1e0610.h"
#include "skyrim_shared/forms/FormIDStorage.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESObjectCONT_281450.h"

// The game's global array new.
inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// The entry read last; the owner data that follows it in the file belongs to it.
extern ContainerObject* g_lastContainerObject31a5608;
