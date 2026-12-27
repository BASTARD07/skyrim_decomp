// Source exposure: mixed (sibling source: names and declarations from momusdigital/f4_decomp@ac7151ed; bshavok/hkThreadedStream_c1ef50.h and bshavok/hkpCdBody_b3fce0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Owner115a430::Owner115a430: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name chosen here, body adapted from the file named in the .cpp; unmapped/support/Obj115a8a0.h declares this address as Callee115a430
// Owner115a430, Owner115a430::unk10, Owner115a430::unk18, Owner115a430::unk28, Entry115a430, Entries115a430, data, size, capacityAndFlags, kDontFree, kSpinCount: GUESS(low)
// hkCriticalSection: from bshavok/hkThreadedStream_c1ef50.h, labelled there
// hkReferencedObject: from bshavok/hkpCdBody_b3fce0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkThreadedStream_c1ef50.h"
#include "../../bshavok/hkpCdBody_b3fce0.h"

// The capacity flag of an array that owns no storage.
constexpr std::int32_t kDontFree = static_cast<std::int32_t>(0x80000000);
// The spin count given to the critical section.
constexpr std::int32_t kSpinCount = 2000;

// One entry of the array; its members are not declared.
struct Entry115a430;

// The array of the class: empty at first.
struct Entries115a430
{
    // Starts with no storage.
    Entries115a430() : data(nullptr), size(0), capacityAndFlags(kDontFree) {}

    // Not reconstructed here; guess: releases the entries and owned storage.
    ~Entries115a430();

    Entry115a430* data;              // 00
    std::int32_t  size;              // 08
    std::int32_t  capacityAndFlags;  // 0C
};

// guess: a reference-counted object with an array of entries and a critical section.
class Owner115a430 : public hkReferencedObject
{
public:
    Owner115a430();  // compared: 0x115a430

    // Not reconstructed here.
    virtual ~Owner115a430();

    std::int32_t       unk10;  // 10
    Entries115a430     unk18;  // 18
    hkCriticalSection* unk28;  // 28
};
static_assert(offsetof(Owner115a430, unk28) == 0x28, "section at 0x28");
