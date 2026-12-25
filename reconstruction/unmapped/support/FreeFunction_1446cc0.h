// Source exposure: mixed (this project's unit for 0x12dd9e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Item_1446cc0, Entry_1446cc0, EntryVec_1446cc0, LockObj_1446cc0, Slot_1446cc0, Queue_1446cc0, Holder_1446cc0: GUESS(low) STANDIN
// VFunc00, Release_1446cc0, VFunc10, ptr00, val08, begin00, end08, cap10, unk00, lock00, vec28, idx08, unk0C, slots10, VFunc08, VFunc18, VFunc20, VFunc28, a_unk1, unk08, unk38, unk40, queue50, Lock_1446cc0, a_lock, Unlock_1446cc0, EmplaceRealloc_1446cc0, a_vec, a_pos, a_entry, Function1446cc0, a_holder, value, queue, lock0, lock1, slot, vec, end, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item_1446cc0 {
    virtual void VFunc00();
    virtual void Release_1446cc0();
    virtual void* VFunc10();
};

struct Entry_1446cc0 {
    Item_1446cc0* ptr00;
    std::uint64_t val08;
};

struct EntryVec_1446cc0 {
    Entry_1446cc0* begin00;
    Entry_1446cc0* end08;
    Entry_1446cc0* cap10;
};

// The members of the system's critical section.
struct LockObj_1446cc0 {
    void*          debugInfo;       // 00
    long           lockCount;       // 08
    long           recursionCount;  // 0C
    void*          owningThread;    // 10
    void*          lockSemaphore;   // 18
    std::uintptr_t spinCount;       // 20
};

struct Slot_1446cc0 {
    LockObj_1446cc0 lock00;
    EntryVec_1446cc0 vec28;
};

struct Queue_1446cc0 {
    std::uint8_t unk00[0x8];
    std::int32_t idx08;
    std::uint8_t unk0C[0x4];
    Slot_1446cc0 slots10[2];
};

struct Holder_1446cc0 {
    virtual void VFunc00();
    virtual void VFunc08();
    virtual void VFunc10();
    virtual void VFunc18();
    virtual void VFunc20();
    virtual void VFunc28(void* a_unk1);
    std::uint64_t  unk08[6];  // 08
    void*          unk38;     // 38
    std::uint64_t  unk40[2];  // 40
    Queue_1446cc0* queue50;   // 50
};

void Lock_1446cc0(LockObj_1446cc0* a_lock);

void Unlock_1446cc0(LockObj_1446cc0* a_lock);

void EmplaceRealloc_1446cc0(EntryVec_1446cc0* a_vec, Entry_1446cc0* a_pos, Entry_1446cc0* a_entry);

void Function1446cc0(Holder_1446cc0* a_holder, Entry_1446cc0* a_entry);
