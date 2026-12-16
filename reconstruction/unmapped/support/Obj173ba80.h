// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1104c0 (unmapped/support/Obj1104c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj173ba80, Instance173ba80, s_instance173ba80, Function173ba80, Cleanup173ba80: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The shared instance; it has nothing to destroy beyond its memory.
struct Instance173ba80
{
    std::uint64_t unk[9];  // 00
};

extern Instance173ba80* s_instance173ba80;

void Cleanup173ba80();

class Obj173ba80
{
public:
    static void Function173ba80();
};
