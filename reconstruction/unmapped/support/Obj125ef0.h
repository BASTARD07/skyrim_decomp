// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj125ef0, Obj125ef0::Function125ef0, Callee10cbc0, a_arg1, a_arg2, a_arg3, DataA125ef0, DataA125ef0::unk00, DataA125ef0::unk08, DataA125ef0::unk10, DataA125ef0::unk18, DataA125ef0::unk20, DataC125ef0, DataC125ef0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA125ef0;

struct DataA125ef0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};

struct DataC125ef0
{
    void* unk00;  // 00
};

void Callee10cbc0(DataA125ef0*, void*);  // callee at 0x10cbc0, declared only

// A partial view of the class that owns the function.
class Obj125ef0
{
public:
    void Function125ef0(DataA125ef0* a_arg1, void* a_arg2, DataC125ef0* a_arg3);
};
