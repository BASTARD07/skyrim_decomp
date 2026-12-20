// Source exposure: mixed (binary-analysis, community-headers).
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT.
// Array storage, indexed search, append and removal reconstructed from the selected build.
// LockedSource_F063_ecc8a0, Sink, Event, ArrayFunctor, ArrayStorage, ArrayBase, Lock, Guard: GUESS(low) STANDIN
// Add, Remove, Push, CopyRange, Find, At, Erase, EraseExternal, Reserve, Move, Unlock: GUESS(low)
// ArrayFunctor::Allocate, ArrayFunctor::Reallocate, ArrayFunctor::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// data, capacity, size, array, owner, count, ProcessEvent: GUESS(low)
// BSTEventSource::lock, BSTEventSource::notifying, BSTEventSource::pendingRegisters, BSTEventSource::pendingUnregisters, BSTEventSource::sinks: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the placeholder class here uses these member names of CommonLibSSE-NG's BSTEventSource
// GetCurrentThreadId: OBSERVED
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xecc8a0 p117_ecc8a0::LockedSource_F063_ecc8a0::Add
// CI hash: 0xecc8a0 ?Add@LockedSource_F063_ecc8a0@p117_ecc8a0@@QEAAXPEAUSink@2@@Z
// 0xecd110 p117_ecc8a0::LockedSource_F063_ecc8a0::Remove
// CI hash: 0xecd110 ?Remove@LockedSource_F063_ecc8a0@p117_ecc8a0@@QEAAXPEAUSink@2@@Z
#include "LockedSource_F063_ecc8a0.h"
namespace p117_ecc8a0 {
void LockedSource_F063_ecc8a0::Add(Sink* const sink) {
    if (!sink) return;
    Guard guard(lock);
    if (notifying) {
        if (pendingRegisters.Find(sink) == ~0u) pendingRegisters.Push(sink);
    } else {
        if (sinks.Find(sink) == ~0u) sinks.Push(sink);
    }
    unsigned index = pendingUnregisters.Find(sink);
    if (index != ~0u) pendingUnregisters.Erase(index);
}
void LockedSource_F063_ecc8a0::Remove(Sink* sink) {
    if (!sink) return;
    Guard guard(lock);
    if (notifying) {
        if (pendingUnregisters.Find(sink) == ~0u) pendingUnregisters.Push(sink);
    } else {
        unsigned index = sinks.Find(sink);
        if (index != ~0u) sinks.EraseExternal(index, 1);
    }
    unsigned index = pendingRegisters.Find(sink);
    if (index != ~0u) pendingRegisters.Erase(index);
}
}
