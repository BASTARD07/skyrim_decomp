// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1104c0 (unmapped/support/Obj1104c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj173ba60, Instance173ba60, s_instance173ba60, Function173ba60, Cleanup173ba60: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The shared instance; it has nothing to destroy beyond its memory.
struct Instance173ba60
{
    std::uint64_t unk[9];  // 00
};

extern Instance173ba60* s_instance173ba60;

void Cleanup173ba60();

class Obj173ba60
{
public:
    static void Function173ba60();
};
