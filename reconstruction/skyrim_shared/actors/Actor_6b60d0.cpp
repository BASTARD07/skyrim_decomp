// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x6b60d0 Actor_6b60d0::SetAnimationGraphManagerImpl
// TestBit: GUESS(low)
// Adapted bodies: none
#include "Actor_6b60d0.h"

// Tests bit a_bit of a_flags by value.
static inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

// Registers animation-graph callbacks unless loading a save, then stores the graph manager on currentProcess.
bool Actor_6b60d0::SetAnimationGraphManagerImpl(AnimGraphPtr_6b60d0& a_in)
{
    AnimGraphManager_6b60d0* mgr = a_in.ptr;
    if (mgr && (!g_saveLoadGame6b60d0 || !TestBit(g_saveLoadGame6b60d0->flags, 1))) {
        Functor_6b60d0 functor(this);
        EventDispatcher_6b60d0::GetDispatcher()->RegisterFunctor(mgr, false, &functor);
        std::uint32_t event = 0x43u;
        DispatchEvent(this, &event, a_in.ptr, 1u, &functor);
    }
    if (currentProcess) {
        return currentProcess->SetAnimGraphManager(a_in);
    }
    return false;
}
