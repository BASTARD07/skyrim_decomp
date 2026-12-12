// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objfbefa0, Objfbefa0::Functionfbefa0, Calleefa0f00, value, a_arg1, Objfbefa0::unk00, Objfbefa0::unk08, Objfbefa0::unk10, Objfbefa0::unk18, Objfbefa0::unk20, Objfbefa0::unk28, Objfbefa0::unk30, Objfbefa0::unk34, Objfbefa0::unk38, Objfbefa0::unk3C, Objfbefa0::unk40, Objfbefa0::unk44, DataAfbefa0, DataAfbefa0::unk00, DataAfbefa0::unk08, DataAfbefa0::unk10, DataAfbefa0::unk18, DataAfbefa0::unk20, DataAfbefa0::unk28, DataAfbefa0::unk30, DataAfbefa0::unk34, DataAfbefa0::unk38, DataAfbefa0::unk3C, DataAfbefa0::unk40, DataAfbefa0::unk44: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAfbefa0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint32_t unk30;  // 30
    std::uint32_t unk34;  // 34
    std::uint32_t unk38;  // 38
    std::uint32_t unk3C;  // 3C
    std::uint32_t unk40;  // 40
    std::uint32_t unk44;  // 44
};

void Calleefa0f00();  // callee at 0xfa0f00, declared only

// A partial view of the class that owns the function.
class Objfbefa0
{
public:
    std::uint32_t Functionfbefa0(DataAfbefa0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint32_t unk30;  // 30
    std::uint32_t unk34;  // 34
    std::uint32_t unk38;  // 38
    std::uint32_t unk3C;  // 3C
    std::uint32_t unk40;  // 40
    std::uint32_t unk44;  // 44
};
