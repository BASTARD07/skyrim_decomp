// Source exposure: mixed (the pinned image listing; through bshavok/bhkRigidBody.h, bshavok/bhkRigidBody_10568d0.h, bscore/AutoMemContext.h and bscore/MemoryManager.h, community headers, CrashLogger PDB names, sibling-build symbol names and sibling sources).
// Code origin: the constant and the operator are written from the pinned image listing; the classes come from the included headers.
// SPDX-License-Identifier: CC0-1.0
// kWrapperMemoryContext: GUESS(low)
// bhkRigidBody, bhkRigidBodyCinfo, bhkRigidBodyCinfo::operator delete, a_ptr, cinfo, Unk_2B: from bshavok/bhkRigidBody.h, labelled there
// ScrapHeap, Deallocate, GetThreadScrapHeap: from bshavok/bhkRigidBody_10568d0.h, labelled there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// MemoryManager, Instance: from bscore/MemoryManager.h, labelled there
#pragma once

#include "../bscore/AutoMemContext.h"
#include "../bscore/MemoryManager.h"
#include "bhkRigidBody.h"
#include "bhkRigidBody_10568d0.h"

// The allocation context the wrapper objects switch to.
const std::uint32_t kWrapperMemoryContext = 0x33;

// Gives a record that was made with plain new back to the engine heap. Used by the compared 0x1058180: it ends the stored record
// with an explicit destructor call, and that call goes through the record's deleting destructor, which takes this operator in.
inline void bhkRigidBodyCinfo::operator delete(void* a_ptr)
{
    MemoryManager::Instance().Deallocate(a_ptr, false);
}
