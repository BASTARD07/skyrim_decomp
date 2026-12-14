// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje77ec0, Obje77ec0::Functione77ec0, Calleecf31e0, Calleecf3250, a_arg1, Obje77ec0::unk00, Obje77ec0::unk08, Obje77ec0::unk10, Obje77ec0::unk18, Obje77ec0::unk20, Obje77ec0::unk24, Obje77ec0::unk28, Obje77ec0::unk2C, Obje77ec0::unk30, DataAe77ec0, DataAe77ec0::unk00, DataAe77ec0::unk08, DataAe77ec0::unk10, DataAe77ec0::unk18, DataAe77ec0::unk20, DataAe77ec0::unk24, DataAe77ec0::unk28, DataAe77ec0::unk2C, DataAe77ec0::unk30: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAe77ec0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    void* unk18;  // 18
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
    std::uint32_t unk30;  // 30
};

void Calleecf31e0(void*);  // callee at 0xcf31e0, declared only
void Calleecf3250(void*);  // callee at 0xcf3250, declared only

// A partial view of the class that owns the function.
class Obje77ec0
{
public:
    Obje77ec0& Functione77ec0(DataAe77ec0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    void* unk18;  // 18
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
    std::uint32_t unk30;  // 30
};
