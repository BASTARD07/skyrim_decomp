// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1104c0 (unmapped/support/Obj1104c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj173bf60, Instance173bf60, s_instance173bf60, Function173bf60, Cleanup173bf60: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The shared instance; it has nothing to destroy beyond its memory.
struct Instance173bf60
{
    std::uint64_t unk[9];  // 00
};

extern Instance173bf60* s_instance173bf60;

void Cleanup173bf60();

class Obj173bf60
{
public:
    static void Function173bf60();
};
