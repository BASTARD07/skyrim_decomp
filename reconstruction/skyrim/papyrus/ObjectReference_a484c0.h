// Source exposure: mixed (community declarations; sibling f4_decomp and 2013 symbol names through skyrim/papyrus/DelayFunctor_a48340.h; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: the native follows the pinned image listing; skyrim/papyrus/DelayFunctor_a48340.h credits the adapted pointer code; names as labelled below; the functor base and allocation are in skyrim/papyrus/DelayFunctor_a48340.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::ObjectReference::Reset, SkyrimVM::QueuePostRenderCall, MemoryManager, MemoryManager::EnsureInit, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimScript::ResetFunctor: EXE_RTTI; the vftable the compared code stores names it, in an anonymous namespace inside SkyrimScript
// SkyrimScript::DelayFunctor, SkyrimScript::DelayFunctor::stackID, BSTSmartPointer, SkyrimVM, TESObjectREFR, ObjectRefHandle, a_functor, a_out, a_ptr, a_size, a_alignment, a_alignmentRequired: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::CreateRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG returns the handle by value, here it fills a_out and returns it, as at 0x2f60c0
// VM: GUESS(low) STANDIN; the script machine, under the short name other papyrus units here use
// g_memoryManager369a810, g_memoryManagerState369ac98, GetMemoryManager, a_state: GUESS(low)
// g_invalidHandle219e55c: GUESS(low)
// g_skyrimVM21a36e0: GUESS(low)
// VM::refCount, SkyrimScript::DelayFunctor::refCount, SkyrimScript::ResetFunctor::target, SkyrimScript::ResetFunctor::location, SkyrimScript::ResetFunctor::vm, BSTSmartPointer::ptr, a_stackID, a_target, a_location, a_vm, a_stackId, a_self, handle, locationHandle, functor: GUESS(low)
// SkyrimScript::DelayFunctor: EXE_RTTI; through skyrim/papyrus/DelayFunctor_a48340.h
// BSTSmartPointer::Reset: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body in skyrim/papyrus/DelayFunctor_a48340.h
// BSPointerHandle::handle: GUESS(low); through skyrim_shared/refs/BSPointerHandleLookup.h
#pragma once

#include "DelayFunctor_a48340.h"

namespace SkyrimScript
{
    class ResetFunctor : public DelayFunctor
    {
    public:
        // Records the reference to reset, the handle of the reference to move it to (or the invalid handle) and the script machine.
        ResetFunctor(std::uint32_t a_stackID, const ObjectRefHandle& a_target, const ObjectRefHandle& a_location, VM* a_vm) :
            DelayFunctor(a_stackID), target(a_target.handle), location(a_location.handle), vm(a_vm)
        {}

        std::uint32_t       target;  // 10
        std::uint32_t       location;  // 14
        BSTSmartPointer<VM> vm;      // 18
    };
    static_assert(offsetof(ResetFunctor, target) == 0x10, "ResetFunctor::target offset");
    static_assert(offsetof(ResetFunctor, location) == 0x14, "ResetFunctor::location offset");
    static_assert(offsetof(ResetFunctor, vm) == 0x18, "ResetFunctor::vm offset");
    static_assert(sizeof(ResetFunctor) == 0x20, "ResetFunctor size");
}

namespace papyrus
{
    class ObjectReference
    {
    public:
        static bool Reset(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, TESObjectREFR* a_target);
    };
}
