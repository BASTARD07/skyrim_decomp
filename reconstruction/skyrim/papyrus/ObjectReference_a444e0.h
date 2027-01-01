// Source exposure: mixed (community declarations; sibling f4_decomp and 2013 symbol names through skyrim/papyrus/DelayFunctor_a48340.h; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: the native follows the pinned image listing; skyrim/papyrus/DelayFunctor_a48340.h credits the adapted pointer code; names as labelled below; the functor base and allocation are in skyrim/papyrus/DelayFunctor_a48340.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::ObjectReference::ForceAddRagdollToWorld, SkyrimVM::QueuePostRenderCall, MemoryManager, MemoryManager::EnsureInit, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimScript::ForceAddRemoveRagdollFunctor: EXE_RTTI; the vftable the compared code stores names it, in an anonymous namespace inside SkyrimScript
// SkyrimScript::DelayFunctor, SkyrimScript::DelayFunctor::stackID, BSTSmartPointer, SkyrimVM, TESObjectREFR, ObjectRefHandle, a_functor, a_out, a_ptr, a_size, a_alignment, a_alignmentRequired: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::CreateRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG returns the handle by value, here it fills a_out and returns it, as at 0x2f60c0
// VM: GUESS(low) STANDIN; the script machine, under the short name other papyrus units here use
// g_memoryManager369a810, g_memoryManagerState369ac98, GetMemoryManager, a_state: GUESS(low)
// g_skyrimVM21a36e0: GUESS(low)
// VM::refCount, SkyrimScript::DelayFunctor::refCount, SkyrimScript::ForceAddRemoveRagdollFunctor::target, SkyrimScript::ForceAddRemoveRagdollFunctor::vm, SkyrimScript::ForceAddRemoveRagdollFunctor::add, BSTSmartPointer::ptr, a_stackID, a_target, a_vm, a_add, a_stackId, a_self, handle, functor: GUESS(low)
// SkyrimScript::DelayFunctor: EXE_RTTI; through skyrim/papyrus/DelayFunctor_a48340.h
// BSTSmartPointer::Reset: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body in skyrim/papyrus/DelayFunctor_a48340.h
// BSPointerHandle::handle: GUESS(low); through skyrim_shared/refs/BSPointerHandleLookup.h
#pragma once

#include "DelayFunctor_a48340.h"

namespace SkyrimScript
{
    class ForceAddRemoveRagdollFunctor : public DelayFunctor
    {
    public:
        // Records the reference, the script machine and whether to add (true) or remove (false) the ragdoll.
        ForceAddRemoveRagdollFunctor(std::uint32_t a_stackID, const ObjectRefHandle& a_target, VM* a_vm, bool a_add) :
            DelayFunctor(a_stackID), target(a_target.handle), vm(a_vm), add(a_add)
        {}

        std::uint32_t        target;  // 10
        BSTSmartPointer<VM>  vm;      // 18
        bool                 add;     // 20
    };
    static_assert(offsetof(ForceAddRemoveRagdollFunctor, target) == 0x10, "ForceAddRemoveRagdollFunctor::target offset");
    static_assert(offsetof(ForceAddRemoveRagdollFunctor, vm) == 0x18, "ForceAddRemoveRagdollFunctor::vm offset");
    static_assert(offsetof(ForceAddRemoveRagdollFunctor, add) == 0x20, "ForceAddRemoveRagdollFunctor::add offset");
    static_assert(sizeof(ForceAddRemoveRagdollFunctor) == 0x28, "ForceAddRemoveRagdollFunctor size");
}

namespace papyrus
{
    class ObjectReference
    {
    public:
        static bool ForceAddRagdollToWorld(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self);
    };
}
