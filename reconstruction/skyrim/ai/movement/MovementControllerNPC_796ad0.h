// Source exposure: community-headers (names, layout), binary-analysis (offsets and slots from the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// MovementControllerNPC, Unk_10, unk1C0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScopedValue, g_scopedValue, saved, kSomeType, CanDoSomething: GUESS(low); the thread-local is bound by offset, the callee at 0x1214580 and its type argument are unnamed
// header-gap MovementControllerNPC: stand-in view with only the slots and members the body uses
#pragma once

#include <cstdint>
#include <cstddef>

extern __declspec(thread) std::uint32_t g_scopedValue;
// kSomeType: GUESS(low); the type argument the callee loads
extern void* kSomeType;

class ScopedValue
{
public:
    explicit ScopedValue(std::uint32_t a_value) :
        saved(g_scopedValue)
    {
        g_scopedValue = a_value;
    }

    __forceinline ~ScopedValue()  // scope guard: the restore is inlined at every exit and in the unwind path
    {
        g_scopedValue = saved;
    }

    std::uint32_t saved;
};

class MovementControllerNPC
{
public:
    virtual void Unk_10();  // compared: 0x796ad0

    std::uint8_t pad08[0x1C0 - 0x8];
    std::uint32_t unk1C0;  // 1C0
};

bool CanDoSomething(const MovementControllerNPC* a_this, const void* a_type);  // callee at 0x1214580
