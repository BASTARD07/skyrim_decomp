// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x9c2a50 (unmapped/support/Obj9c2a50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj11f7860, Function11f7860, Shared11f7860, refCount, shared: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A reference-counted object with a virtual destructor.
class Shared11f7860
{
public:
    virtual ~Shared11f7860();  // 00

    unsigned char unk08[32];
    long refCount;  // 28
};

class Obj11f7860
{
public:
    void Function11f7860();

    std::uint64_t unk00;   // 00
    Shared11f7860* shared;  // 08
};
