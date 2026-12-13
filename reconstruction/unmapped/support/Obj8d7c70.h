// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8d7c70, Obj8d7c70::Function8d7c70, Callee8b3f80, a_arg1, Obj8d7c70::unk00, Obj8d7c70::unk08, Obj8d7c70::unk10, Obj8d7c70::unk18, Obj8d7c70::unk20, DataA8d7c70, DataA8d7c70::unk00, DataA8d7c70::unk08, DataA8d7c70::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA8d7c70
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

void Callee8b3f80();  // callee at 0x8b3f80, declared only

// A partial view of the class that owns the function.
class Obj8d7c70
{
public:
    Obj8d7c70& Function8d7c70(DataA8d7c70* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
