// Source exposure: mixed (sibling f4_decomp and 2013 symbol names through skyrim/papyrus/DelayFunctor_a48340.h; community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: the native follows the pinned image listing; skyrim/papyrus/DelayFunctor_a48340.h credits the adapted pointer code; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa484c0 papyrus::ObjectReference::Reset
// Adapted bodies: none in this file. The pointer code is in skyrim/papyrus/DelayFunctor_a48340.h, credited there.
#include "ObjectReference_a484c0.h"

// Latent native: queues a functor that resets the reference after rendering, moving it to a_target when one is given
// (the invalid handle otherwise); returns whether it was queued.
bool papyrus::ObjectReference::Reset(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, TESObjectREFR* a_target)
{
    ObjectRefHandle handle;
    ObjectRefHandle locationHandle;
    const BSTSmartPointer<SkyrimScript::DelayFunctor> functor(new SkyrimScript::ResetFunctor(
        a_stackId, *a_self->CreateRefHandle(&handle),
        a_target ? *a_target->CreateRefHandle(&locationHandle) : ObjectRefHandle{ g_invalidHandle219e55c }, a_vm));
    return g_skyrimVM21a36e0->QueuePostRenderCall(functor);
}
