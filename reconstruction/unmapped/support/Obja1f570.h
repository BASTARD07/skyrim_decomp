// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja1f570, Obja1f570::Functiona1f570, Calleeeb1380, Callee991a30, a_arg1, a_arg2, a_arg3, DataCa1f570, DataCa1f570::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataCa1f570;

struct DataCa1f570
{
    void* unk00;  // 00
};

std::uint32_t Calleeeb1380(DataCa1f570*);  // callee at 0xeb1380, declared only
void Callee991a30(void*, std::uint32_t, std::uint8_t);  // callee at 0x991a30, declared only

// A partial view of the class that owns the function.
class Obja1f570
{
public:
    void Functiona1f570(void* a_arg1, void* a_arg2, DataCa1f570* a_arg3);
};
