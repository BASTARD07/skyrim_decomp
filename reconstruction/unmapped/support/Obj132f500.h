// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj132f500, Obj132f500::Function132f500, Callee133a0c0, a_arg1, Obj132f500::unk00, Obj132f500::unk08, PtrA132f500, PtrA132f500::unk00, DataA132f500, DataA132f500::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA132f500;

struct PtrA132f500
{
    std::uint64_t unk00;  // 00
};

struct DataA132f500
{
    std::uint64_t unk00;  // 00
};

PtrA132f500* Callee133a0c0();  // callee at 0x133a0c0, declared only

// A partial view of the class that owns the function.
class Obj132f500
{
public:
    Obj132f500& Function132f500(DataA132f500* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint8_t unk08;  // 08
};
