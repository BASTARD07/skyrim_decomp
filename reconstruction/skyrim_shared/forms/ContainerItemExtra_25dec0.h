// Source exposure: mixed (FNV sibling, through the merged skyrim_shared/forms/TESContainer_1e0450.h; community declarations; merged units of this project: the included headers and skyrim_shared/forms/TESContainer_1e0450.h; the pinned image listing).
// Code origin: ContainerItemExtra follows skyrim_shared/forms/TESContainer_1e0450.h. It was moved here from skyrim_shared/forms/TESContainer_25dec0.h, so that skyrim_shared/forms/TESObjectCONT_281550.h can use it too; its code is unchanged.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ContainerItemExtra::operator new, from the merged skyrim_shared/forms/TESContainer_1e0450.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140150000_c_f4.cpp:175 resembles ContainerItemExtra::operator new (operatornew) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// ContainerItemExtra, owner, conditional, global, rank, healthMult, TESGlobal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ContainerItemExtra::Load, a_mod: GUESS(low)
// a_size: GUESS(low); the parameter of operator new
// MemoryManager, TESFile: from bscore/MemoryManager.h and skyrim_shared/forms/TESFile_262b20.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/TESFile_262b20.h"

class TESForm;
class TESGlobal;

// The owner and condition of an entry.
struct ContainerItemExtra
{
    union Conditional
    {
        TESGlobal*   global;
        std::int32_t rank;
    };

    ContainerItemExtra();       // callee at 0x155d10
    void Load(TESFile* a_mod);  // callee at 0x155d30

    // Takes the memory from the memory manager.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    TESForm*    owner;        // 00
    Conditional conditional;  // 08
    float       healthMult;   // 10
};
static_assert(sizeof(ContainerItemExtra) == 0x18, "ContainerItemExtra size");
