// Source exposure: mixed (binary-analysis, community-headers).
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT.
// Array storage, indexed search, append and removal reconstructed from the selected build.
// LockedSource_F063_663bb0, Sink, Event, ArrayFunctor, ArrayStorage, ArrayBase, Lock, Guard: GUESS(low) STANDIN
// Add, Remove, Push, CopyRange, Find, At, Erase, EraseExternal, Reserve, Move, Unlock: GUESS(low)
// ArrayFunctor::Allocate, ArrayFunctor::Reallocate, ArrayFunctor::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// data, capacity, size, array, owner, count, ProcessEvent: GUESS(low)
// BSTEventSource::lock, BSTEventSource::notifying, BSTEventSource::pendingRegisters, BSTEventSource::pendingUnregisters, BSTEventSource::sinks: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the placeholder class here uses these member names of CommonLibSSE-NG's BSTEventSource
// GetCurrentThreadId: OBSERVED
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x663bb0 p117_663bb0::LockedSource_F063_663bb0::Add
// CI hash: 0x663bb0 ?Add@LockedSource_F063_663bb0@p117_663bb0@@QEAAXPEAUSink@2@@Z
#include "LockedSource_F063_663bb0.h"
namespace p117_663bb0 {
void LockedSource_F063_663bb0::Add(Sink* const sink) {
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
}
