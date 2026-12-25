// Source exposure: mixed (the pinned image listing; the included header unmapped/support/Obj1396af0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the two steps that count weak references adapted from repository unit 0x13079c0 (unmapped/support/Owner13079c0_13079c0); the rest original, from the pinned image listing.
// Owner1394a80, Owner1394a80::~Owner1394a80, Unk_01, CopyTo, handler, Handler1394a80, target, WeakPtr1394a80, ptr, rep, ControlBlock1394a80, Destroy, DeleteThis, AddWeak, DropWeak, uses, weaks: GUESS(low) STANDIN; the class is not identified, only what the code uses is declared
// MakeItem_138c050, a_other, a_handler, a_storage, a_size: GUESS(low) STANDIN; the function is not yet defined in this repository
// Holder1396af0, Base1396af0, Item1396af0: from unmapped/support/Obj1396af0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "Obj1396af0.h"

// guess: the two counts that all pointers to one object share.
class ControlBlock1394a80
{
public:
    virtual void Destroy();  // 00
    // noexcept: the target's exception data has no terminate state for the destructor that calls this slot, which is inlined
    // in the compared function.
    virtual void DeleteThis() noexcept;  // 01

    // Counts one weak reference more.
    void AddWeak() { _InterlockedIncrement(&weaks); }  // atomic count of weak references

    // Counts one weak reference less and returns how many are left.
    long DropWeak() { return _InterlockedDecrement(&weaks); }  // atomic count of weak references

    long uses;   // 08
    long weaks;  // 0C
};
static_assert(offsetof(ControlBlock1394a80, weaks) == 0x0C, "ControlBlock1394a80::weaks offset");

// guess: a pointer that does not keep its object alive. Repository unit 0x13079c0 has a type with the same members, but
// with no constructor that copies another weak pointer.
class WeakPtr1394a80
{
public:
    // Refers to the same object as the other pointer and counts itself, when there is something to count.
    WeakPtr1394a80(const WeakPtr1394a80& a_other)
    {
        if (a_other.rep != nullptr) {
            a_other.rep->AddWeak();
        }
        ptr = a_other.ptr;
        rep = a_other.rep;
    }

    // Takes itself off the count; the last one deletes the control block.
    ~WeakPtr1394a80()
    {
        if (rep != nullptr && rep->DropWeak() == 0) {
            rep->DeleteThis();
        }
    }

    void* ptr;                 // 00
    ControlBlock1394a80* rep;  // 08
};
static_assert(sizeof(WeakPtr1394a80) == 0x10, "WeakPtr1394a80 size");

// guess: the function that is called later. All it keeps is a weak pointer to the object that it works on.
struct Handler1394a80
{
    WeakPtr1394a80 target;  // 00
};

// Not reconstructed here; guess: moves a_handler into a stored callback, which it makes in a_storage when a_size is large enough.
Holder1396af0<Item1396af0> MakeItem_138c050(Handler1394a80&& a_handler, void* a_storage, std::size_t a_size);

// guess: the stored form of the callback. Its table is at 0x1b00cf8. The merged Obj1396af0 is a view of the same class from
// slot 03 of that table; it has the handler as one unknown word, which cannot be copied as is done here.
class Owner1394a80
{
public:
    virtual ~Owner1394a80();  // 00
    virtual void Unk_01();    // 01
    // Copies the handler into a new stored callback and hands that to the caller as a holder of its base.
    virtual Holder1396af0<Base1396af0> CopyTo(void* a_storage, std::size_t a_size) const;  // 02, compared: 0x1394a80

    Handler1394a80 handler;  // 08
};
static_assert(offsetof(Owner1394a80, handler) == 0x08, "Owner1394a80::handler offset");
