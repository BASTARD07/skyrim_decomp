// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje03b30, Obje03b30::Functione03b30, Calleed077d0, Calleed07fb0, a_arg1, Obje03b30::unk00, Obje03b30::unk04, Obje03b30::unk08, DataAe03b30, DataAe03b30::unk00, DataAe03b30::unk04, DataAe03b30::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAe03b30
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    void* unk08;  // 08
};

void Calleed077d0(void*);  // callee at 0xd077d0, declared only
void Calleed07fb0(void*);  // callee at 0xd07fb0, declared only

// A partial view of the class that owns the function.
class Obje03b30
{
public:
    Obje03b30& Functione03b30(DataAe03b30* a_arg1);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    void* unk08;  // 08
};
