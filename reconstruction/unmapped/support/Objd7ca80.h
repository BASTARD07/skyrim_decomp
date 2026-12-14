// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd7ca80, Objd7ca80::Functiond7ca80, Calleecfd1f0, Calleed077d0, Calleed07fb0, a_arg1, Objd7ca80::unk00, Objd7ca80::unk08, Objd7ca80::unk0C, Objd7ca80::unk10, DataAd7ca80, DataAd7ca80::unk00, DataAd7ca80::unk08, DataAd7ca80::unk0C, DataAd7ca80::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAd7ca80
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    void* unk10;  // 10
};

void Calleecfd1f0();  // callee at 0xcfd1f0, declared only
void Calleed077d0(void*);  // callee at 0xd077d0, declared only
void Calleed07fb0(void*);  // callee at 0xd07fb0, declared only

// A partial view of the class that owns the function.
class Objd7ca80
{
public:
    Objd7ca80& Functiond7ca80(DataAd7ca80* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    void* unk10;  // 10
};
