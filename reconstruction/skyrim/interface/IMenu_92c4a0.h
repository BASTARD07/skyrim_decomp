// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IMenu, IMenu::~IMenu, FaderMenu, FaderMenu::~FaderMenu: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FaderRef, FaderRef::DecRefCount, refCount, FaderMenu::fader: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

// The menu base. Only its vtable and its size are needed here: its destructor lives in another
// unit, so the derived destructor reaches it with a tail call instead of inlining it.
class IMenu
{
public:
    virtual ~IMenu();  // 00

    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

// A reference-counted object the fader menu holds; the last release runs its deleting destructor.
class FaderRef
{
public:
    virtual ~FaderRef();  // 00

    // volatile: the count is exchanged with an interlocked read-modify-write so every owner sees one
    // serialised value; the target reaches this slot through an atomic decrement.
    void DecRefCount()
    {
        // The counter is shared between threads, so the last owner is found with an atomic exchange.
        if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&refCount), -1) == 1) {
            delete this;
        }
    }

    // DecRefCount: GUESS(low); inline helper reached from the compared function 0x92c4a0, so it carries no line of its own
    volatile std::int32_t refCount;  // 08
    std::uint32_t unk0C;             // 0C
};
static_assert(sizeof(FaderRef) == 0x10, "FaderRef size");

class FaderMenu : public IMenu
{
public:
    ~FaderMenu() override;  // compared: 0x92c4a0

    FaderRef* fader;  // 30
};
static_assert(sizeof(FaderMenu) == 0x38, "FaderMenu size");
