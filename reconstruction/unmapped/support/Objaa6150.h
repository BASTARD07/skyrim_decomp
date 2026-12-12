// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaa6150, Objaa6150::Functionaa6150, Calleeaad6c0, Calleeaae820, a_arg1, DataAaa6150, DataAaa6150::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objaa6150;
struct DataAaa6150;

struct DataAaa6150
{
    std::uint64_t unk00;  // 00
};

void Calleeaad6c0(DataAaa6150*, Objaa6150*);  // callee at 0xaad6c0, declared only
void Calleeaae820(DataAaa6150*, std::uint8_t, std::uint8_t, std::uint32_t);  // callee at 0xaae820, declared only

// A partial view of the class that owns the function.
class Objaa6150
{
public:
    std::uint64_t Functionaa6150(DataAaa6150* a_arg1);
};
