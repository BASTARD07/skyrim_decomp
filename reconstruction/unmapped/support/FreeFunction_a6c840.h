// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Content125ac80, Entrya6db30, Ownera6db30: declared and labelled in included headers
// Functiona6c840, Invoke_a6c840, Handle_a6c840, SubOwner_a6c840, Entry_a6c840, Owner_a6c840, Callable_a6c840: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/Content125ac80.h"
#include "unmapped/support/Ownera6db30.h"

struct SubOwner_a6c840 : Ownera6db30 {
    void Finish();  // callee: 0xa6d480
};

struct Entry_a6c840 {
    inline void SetContent(Content125ac80 value)
    {
        content48.Function58ef50(value);
    }

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
    Entrya6db30 content48;
};
static_assert(offsetof(Entry_a6c840, content48) == 0x48, "Entry_a6c840::content48 offset");

struct Owner_a6c840 {
    Entry_a6c840* FindEntry(Content125ac80 content);  // callee: 0xa6b3e0

    std::uint64_t unk00;
    SubOwner_a6c840* sub08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint32_t unk40;
    std::int32_t count44;
};
static_assert(offsetof(Owner_a6c840, sub08) == 0x08, "Owner_a6c840::sub08 offset");
static_assert(offsetof(Owner_a6c840, count44) == 0x44, "Owner_a6c840::count44 offset");

struct Callable_a6c840 {
    void* vtable00;
    Owner_a6c840* owner08;
    Content125ac80 capture10;
};
static_assert(offsetof(Callable_a6c840, owner08) == 0x08, "Callable_a6c840::owner08 offset");
static_assert(offsetof(Callable_a6c840, capture10) == 0x10, "Callable_a6c840::capture10 offset");

void Functiona6c840(Callable_a6c840* self, const std::int32_t& result, const std::uint64_t& requestId, const Content125ac80& content);  // compared: 0xa6c840
