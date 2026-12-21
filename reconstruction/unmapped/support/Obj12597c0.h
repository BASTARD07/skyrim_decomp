// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x1281750 (unmapped/support/Obj1281750): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them.
// Obj12597c0, Holder12597c0, unk08, unk20, first, second, data, release: GUESS(low) STANDIN; original owner is unknown
// Release, unk00: GUESS(low) STANDIN; placeholder names
#pragma once
#include <cstdint>

// A pointer and the function that releases it; the destructor runs the function once.
class Holder12597c0
{
public:
    using Release = void (*)(void*);

    ~Holder12597c0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

static_assert(sizeof(Holder12597c0) == 0x10, "Holder12597c0 size");

// Two holders; destroying the object releases the second, then the first.
class Obj12597c0
{
public:
    ~Obj12597c0();

    std::uint64_t unk00;        // 00
    std::uint64_t unk08;        // 08
    Holder12597c0 first;        // 10
    std::uint8_t  unk20[96];  // 20
    Holder12597c0 second;       // 80
};

static_assert(sizeof(Obj12597c0) == 0x90, "Obj12597c0 size");
