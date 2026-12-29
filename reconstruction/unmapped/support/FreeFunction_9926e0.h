// Source exposure: mixed (the pinned image listing; community declarations through the included header; sibling sources, through the included NiPointer.h).
// Code origin: original; written from the pinned image listing. The reference and its smart pointer come from the merged BSPointerHandleManagerInterface.h, whose community declarations the MIT line below covers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none written here; the included NiPointer.h names those of the smart pointer.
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
