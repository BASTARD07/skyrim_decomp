// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj669770, Obj669770::Function669770, Callee66bfc0, local, a_arg1, a_arg2, a_arg3, a_arg4, Local669770, Local669770::unk00, Local669770::unk04, Local669770::unk08, Local669770::unk10, Local669770::unk18, Local669770::unk20, Local669770::unk24, Local669770::unk28, Local669770::unk30, Local669770::unk38, Local669770::unk40, Local669770::unk48, Local669770::unk50, Local669770::unk58, Local669770::unk60, Local669770::unk68, Local669770::unk70, Local669770::unk78, DataA669770, DataA669770::unk00, DataA669770::unk08, DataA669770::unk10, DataA669770::unk18, DataA669770::unk20, DataA669770::unk28, DataB669770, DataB669770::unk00, DataB669770::unk08, DataB669770::unk10, DataB669770::unk18, DataB669770::unk20, DataB669770::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj669770;
struct Local669770;
struct DataA669770;
struct DataB669770;

struct Local669770
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    DataA669770* unk08;  // 08
    DataB669770* unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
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

struct DataA669770
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    long unk28;  // 28
};

struct DataB669770
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    long unk28;  // 28
};

void Callee66bfc0(Obj669770*, Local669770*);  // callee at 0x66bfc0, declared only

// A partial view of the class that owns the function.
class Obj669770
{
public:
    void Function669770(DataA669770* a_arg1, DataB669770* a_arg2, std::uint64_t a_arg3, std::uint32_t a_arg4);
};
