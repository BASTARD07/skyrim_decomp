// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6676b0, Obj6676b0::Function6676b0, Callee66bfc0, local, a_arg1, a_arg2, a_arg3, Local6676b0, Local6676b0::unk00, Local6676b0::unk04, Local6676b0::unk08, Local6676b0::unk10, Local6676b0::unk18, Local6676b0::unk20, Local6676b0::unk28, Local6676b0::unk30, Local6676b0::unk38, Local6676b0::unk40, Local6676b0::unk48, Local6676b0::unk50, Local6676b0::unk58, Local6676b0::unk60, Local6676b0::unk68, Local6676b0::unk70, Local6676b0::unk78, DataB6676b0, DataB6676b0::unk00, DataB6676b0::unk08, DataB6676b0::unk10, DataB6676b0::unk18, DataB6676b0::unk20, DataB6676b0::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj6676b0;
struct Local6676b0;
struct DataB6676b0;

struct Local6676b0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
    DataB6676b0* unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
};

struct DataB6676b0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    long unk28;  // 28
};

void Callee66bfc0(Obj6676b0*, Local6676b0*);  // callee at 0x66bfc0, declared only

// A partial view of the class that owns the function.
class Obj6676b0
{
public:
    void Function6676b0(std::uint64_t a_arg1, DataB6676b0* a_arg2, std::uint64_t a_arg3);
};
