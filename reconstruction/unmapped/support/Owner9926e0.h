// Source exposure: mixed (the pinned image listing; bscore/BSPointerHandleManagerInterface.h, labelled there).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Owner9926e0, Object9926e0, unk00, unk08: GUESS(low) STANDIN; named by the address of the destructor and by offset
// NiPointer, TESObjectREFR: from bscore/BSPointerHandleManagerInterface.h, labelled there
#pragma once

#include <cstddef>
#include <memory>

#include "../../bscore/BSPointerHandleManagerInterface.h"

// The owned object, of which only the virtual destructor is known.
class Object9926e0
{
public:
    virtual ~Object9926e0();  // 00
};

// Owns one object and holds a counted reference beside it.
class Owner9926e0
{
public:
    ~Owner9926e0();  // compared: 0x9926e0

    std::unique_ptr<Object9926e0> unk00;  // 00
    NiPointer<TESObjectREFR>      unk08;  // 08; guess: of this class or of one derived from it, whose count stands at the same place
};
static_assert(offsetof(Owner9926e0, unk08) == 0x08, "unk08 offset");
