// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje18410, Obje18410::Functione18410, Calleed077d0, Calleed07fb0, a_arg1, Obje18410::unk00, Obje18410::unk04, Obje18410::unk08, Obje18410::unk0C, Obje18410::unk10, DataAe18410, DataAe18410::unk00, DataAe18410::unk04, DataAe18410::unk08, DataAe18410::unk0C, DataAe18410::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAe18410
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    void* unk10;  // 10
};

void Calleed077d0(void*);  // callee at 0xd077d0, declared only
void Calleed07fb0(void*);  // callee at 0xd07fb0, declared only

// A partial view of the class that owns the function.
class Obje18410
{
public:
    Obje18410& Functione18410(DataAe18410* a_arg1);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    void* unk10;  // 10
};
