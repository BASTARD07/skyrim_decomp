// Source exposure: mixed (community declarations; sibling f4_decomp and 2013 symbol names through skyrim/papyrus/DelayFunctor_a48340.h; CrashLogger PDB names; the executable's RTTI; the pinned image listing; f4_decomp resemblance for the jail functor).
// Code origin: the native follows the pinned image listing; skyrim/papyrus/DelayFunctor_a48340.h credits the adapted pointer code; names as labelled below; the functor base and allocation are in skyrim/papyrus/DelayFunctor_a48340.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::Faction::SendPlayerToJail, SkyrimVM::QueuePostRenderCall, MemoryManager, MemoryManager::EnsureInit, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimScript::SendPlayerToJailFunctor, SkyrimScript::SendPlayerToJailFunctor::faction, SkyrimScript::SendPlayerToJailFunctor::flags, SkyrimScript::SendPlayerToJailFunctor::vm, SkyrimScript::SendPlayerToJailFunctor::Flag, Flag::kRemoveInventory, Flag::kRealJail: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the vftable the compared code stores names the class, in an anonymous namespace inside SkyrimScript; the flags are a plain byte here
// SkyrimScript::DelayFunctor, SkyrimScript::DelayFunctor::stackID, BSTSmartPointer, SkyrimVM, TESForm, TESForm::formID, TESFaction, a_functor, a_ptr, a_size, a_alignment, a_alignmentRequired: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VM: GUESS(low) STANDIN; the script machine, under the short name other papyrus units here use
// g_memoryManager369a810, g_memoryManagerState369ac98, GetMemoryManager, a_state: GUESS(low)
// g_skyrimVM21a36e0: GUESS(low)
// VM::refCount, SkyrimScript::DelayFunctor::refCount, BSTSmartPointer::ptr, a_stackID, a_faction, a_vm, a_removeInventory, a_realJail, a_stackId, a_self, functor: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1413e0000_a_f4.cpp:287 resembles SendPlayerToJailFunctor::SendPlayerToJailFunctor (similar body; whether the original draft used it is not recorded; CC0-1.0)
// SkyrimScript::DelayFunctor: EXE_RTTI; through skyrim/papyrus/DelayFunctor_a48340.h
// BSTSmartPointer::Reset: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body in skyrim/papyrus/DelayFunctor_a48340.h
#pragma once

#include "DelayFunctor_a48340.h"

class TESFaction : public TESForm
{
};

namespace SkyrimScript
{
    class SendPlayerToJailFunctor : public DelayFunctor
    {
    public:
        enum Flag : std::uint8_t
        {
            kRemoveInventory = 1 << 0,
            kRealJail = 1 << 1
        };

        // Records the faction form ID, the script machine and the two jail options as flags.
        SendPlayerToJailFunctor(std::uint32_t a_stackID, std::uint32_t a_faction, VM* a_vm, bool a_removeInventory, bool a_realJail) :
            DelayFunctor(a_stackID), faction(a_faction), flags(0), vm(a_vm)
        {
            if (a_removeInventory) {
                flags |= kRemoveInventory;
            }
            if (a_realJail) {
                flags |= kRealJail;
            }
        }

        std::uint32_t       faction;  // 10
        std::uint8_t        flags;    // 14
        BSTSmartPointer<VM> vm;       // 18
    };
    static_assert(offsetof(SendPlayerToJailFunctor, faction) == 0x10, "SendPlayerToJailFunctor::faction offset");
    static_assert(offsetof(SendPlayerToJailFunctor, flags) == 0x14, "SendPlayerToJailFunctor::flags offset");
    static_assert(offsetof(SendPlayerToJailFunctor, vm) == 0x18, "SendPlayerToJailFunctor::vm offset");
    static_assert(sizeof(SendPlayerToJailFunctor) == 0x20, "SendPlayerToJailFunctor size");
}

namespace papyrus
{
    class Faction
    {
    public:
        static bool SendPlayerToJail(VM* a_vm, std::uint32_t a_stackId, TESFaction* a_self, bool a_removeInventory, bool a_realJail);
    };
}
