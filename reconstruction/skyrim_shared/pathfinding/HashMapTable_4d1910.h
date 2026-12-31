// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; the sources of the included headers).
// Code origin: original declarations; slots and callees come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashMapTable, HashMapTable::ForEach, a_functor: from bscore/BSTHashMap_3d5c70.h, labelled there
// NavMeshObstacleManager, IDebugText, Print, DebugTextPrinterFunctor, BSNavmeshReferenceObstacleArray, ObstacleA, Navmeshes, GetNavMeshID, GetFormID, auiFormID, arspArray, text: from NavMeshObstacleManager_4ca3e0.h, labelled there
// TESForm::GetFormEditorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); here it is in TESForm_4d1910
// Pathing: STANDIN EXE_RTTI; partial view, its bases and members are left out
// Pathing::Function4db7d0, g_pathing31df208, a_id: GUESS(low); as in PathingDoor_4e1710.h
// TESForm_4d1910, TESForm_4d1910::Slot01 to TESForm_4d1910::Slot31: GUESS(low) STANDIN
// g_referenceFormat18dbcc8, g_navmeshFormat18dbce0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NavMeshObstacleManager_4ca3e0.h"
#include "bscore/BSTHashMap_3d5c70.h"
#include "bscore/BSTHashMap_4d1910.h"

// The form behind a number. The TESForm of the included header has no virtual functions but its destructor.
class TESForm_4d1910 : public TESForm
{
public:
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04();  // 01
    virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08();  // 05
    virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();  // 09
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10();  // 0D
    virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();  // 11
    virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();  // 15
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C();  // 19
    virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20();  // 1D
    virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();  // 21
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();  // 25
    virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C();  // 29
    virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();  // 2D
    virtual void Slot31();  // 31
    virtual const char* GetFormEditorID() const;  // 32
};

// The game's access to its navigation data. Partial view.
class Pathing
{
public:
    TESForm* Function4db7d0(std::uint32_t a_id);  // callee at 0x4db7d0
};
extern Pathing* g_pathing31df208;  // data at 0x31df208

// The formats of the two lines.
extern const char g_referenceFormat18dbcc8[];  // data at 0x18dbcc8
extern const char g_navmeshFormat18dbce0[];    // data at 0x18dbce0

// compared: 0x4d1910 HashMapTable::ForEach for DebugTextPrinterFunctor, declared in bscore/BSTHashMap_3d5c70.h
