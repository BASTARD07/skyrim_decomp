// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, AIProcess, BSTSmartPointer, RefrInteraction, IsOnMount, currentProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function6d39c0, Character::Function2e6710, AIProcess::Function725300, g_219e55c, unk00, unk0C, unk10, unk100, unk1F0, refCount, pointer: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleSmartPointer.h"

extern ObjectRefHandle g_219e55c;

class AIProcess
{
public:
    ObjectRefHandle Function725300();
};

class RefrInteraction
{
public:
    virtual ~RefrInteraction();  // 00

    long            refCount;  // 08
    std::uint32_t   unk0C;     // 0C
    ObjectRefHandle unk10;     // 10
};
static_assert(offsetof(RefrInteraction, refCount) == 0x08, "RefrInteraction::refCount offset");
static_assert(offsetof(RefrInteraction, unk10) == 0x10, "RefrInteraction::unk10 offset");

template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : pointer(nullptr) {}
    ~BSTSmartPointer()
    {
        T* held = pointer;
        // the count is shared across threads
        if (held && _InterlockedDecrement(&held->refCount) == 0) {
            delete held;
        }
    }

    T* operator->() const { return pointer; }

private:
    T* pointer;  // 00
};

class Character
{
public:
    ObjectRefHandle Function6d39c0();
    bool            IsOnMount() const;
    bool            Function2e6710(BSTSmartPointer<RefrInteraction>& a_out);

    std::uint8_t    unk00[0xF8];     // 00
    AIProcess*      currentProcess;  // F8
    std::uint8_t    unk100[0xF0];    // 100
    ObjectRefHandle unk1F0;          // 1F0
};
static_assert(offsetof(Character, currentProcess) == 0xF8, "Character::currentProcess offset");
static_assert(offsetof(Character, unk1F0) == 0x1F0, "Character::unk1F0 offset");
