// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objed8610, Objed8610::Functioned8610, Calleeeda5c0, local, a_arg1, Objed8610::unk00, Objed8610::unk08, Objed8610::unk10, Objed8610::unk18, Objed8610::unk20, Objed8610::unk28, Localed8610, Localed8610::unk00, DataAed8610, DataAed8610::unk00, DataAed8610::unk08, DataAed8610::unk10, DataAed8610::unk18, DataAed8610::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Localed8610;

struct Localed8610
{
    std::uint64_t unk00;  // 00
};

struct DataAed8610
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};

void Calleeeda5c0(void*, Localed8610*);  // callee at 0xeda5c0, declared only

// A partial view of the class that owns the function.
class Objed8610
{
public:
    void Functioned8610(DataAed8610* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    void* unk28;  // 28
};
