// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje98500, Obje98500::Functione98500, Calleee98d50, local, a_arg1, Obje98500::unk00, Obje98500::unk08, Locale98500, Value16_e98500, Locale98500::unk00, DataAe98500, DataAe98500::unk00, Value16_e98500::unk00, Value16_e98500::unk04, Value16_e98500::unk08, Value16_e98500::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obje98500;
struct Locale98500;
struct DataAe98500;

struct alignas(16) Value16_e98500
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct Locale98500
{
    Value16_e98500 unk00;  // 00
};

struct DataAe98500
{
    Value16_e98500 unk00;  // 00
};

void Calleee98d50(Obje98500*, std::uint32_t, void*, Locale98500*);  // callee at 0xe98d50, declared only

// A partial view of the class that owns the function.
class Obje98500
{
public:
    void Functione98500(DataAe98500* a_arg1);

    std::uint64_t unk00;  // 00
    void* unk08;  // 08
};
