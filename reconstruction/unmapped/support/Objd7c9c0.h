// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd7c9c0, Objd7c9c0::Functiond7c9c0, Calleed077d0, Calleed07fb0, a_arg1, Objd7c9c0::unk00, Objd7c9c0::unk04, Objd7c9c0::unk08, Objd7c9c0::unk0C, Objd7c9c0::unk10, DataAd7c9c0, DataAd7c9c0::unk00, DataAd7c9c0::unk04, DataAd7c9c0::unk08, DataAd7c9c0::unk0C, DataAd7c9c0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAd7c9c0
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
class Objd7c9c0
{
public:
    Objd7c9c0& Functiond7c9c0(DataAd7c9c0* a_arg1);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    void* unk10;  // 10
};
