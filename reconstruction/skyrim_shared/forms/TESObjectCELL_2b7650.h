// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; a Fallout 4 sibling resemblance, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the template argument in the type descriptor of the factory class whose vftable holds the function
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140492560.cpp:145 resembles TESObjectCELL::operator new (operatornew) (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectCELL::GetOwner: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL::GetLocation, BGSLocation, TESWorldSpace, LOADED_CELL_DATA, BGSLightingTemplate, cellFlags, cellGameFlags, cellState, worldSpace, loadedData, lightingTemplate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the last three at the later of the two offsets given there
// TESObjectCELL::IsOffLimitsTo, unk20, unk45, unk48, unk140, a_size, a_visitor: GUESS(low); the first as the merged unit skyrim_shared/world/TESObjectCELL_2bb7e0.cpp names it
#pragma once

#include "../../bscore/MemoryManager.h"
#include "ConcreteFormFactory.h"
#include "TESForm.h"

#include <cstddef>
#include <cstdint>

class Actor;
class BGSLightingTemplate;
class BGSLocation;
class TESWorldSpace;
struct LOADED_CELL_DATA;

// The offsets of the named fields are those of the merged header skyrim_shared/world/TESObjectCELL.h.
class TESObjectCELL : public TESForm
{
public:
    TESObjectCELL();  // callee at 0x2b7ce0

    TESForm*     GetOwner();                       // callee at 0x2be530
    BGSLocation* GetLocation() const;              // callee at 0x2bb180
    bool         IsOffLimitsTo(Actor* a_visitor);  // callee at 0x2bb7e0

    // Forms live on the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint8_t         unk20[0x20];       // 20, the name component and two locks
    std::uint16_t        cellFlags;         // 40
    std::uint16_t        cellGameFlags;     // 42
    std::uint8_t         cellState;         // 44
    std::uint8_t         unk45[3];          // 45
    std::uint8_t         unk48[0xE0];       // 48, the extra list, the references and their lock
    TESWorldSpace*       worldSpace;        // 128
    LOADED_CELL_DATA*    loadedData;        // 130
    BGSLightingTemplate* lightingTemplate;  // 138
    std::uint64_t        unk140;            // 140
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "TESObjectCELL::worldSpace offset");
static_assert(offsetof(TESObjectCELL, loadedData) == 0x130, "TESObjectCELL::loadedData offset");
static_assert(sizeof(TESObjectCELL) == 0x148, "the allocation size the factory requests");
