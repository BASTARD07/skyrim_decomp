// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x144fd70 (unmapped/support/Obj144fd70): source copied, names replaced by placeholders; declarations added where its code needs them.
// Obj145f950, Obj145f950::Function145f950, Callee130c6e0, Member0_145f950, Member1_145f950, Callee14524f0, a_arg1, Obj145f950::unk00, Obj145f950::unk08, Obj145f950::unk10, Obj145f950::unk18, Obj145f950::unk20, Obj145f950::unk28, Obj145f950::unk30, Obj145f950::unk38, Obj145f950::unk40, Obj145f950::unk48, Obj145f950::unk50, Obj145f950::unk58, Obj145f950::unk60, DataA145f950, DataA145f950::unk00, DataA145f950::unk08, DataA145f950::unk10, DataA145f950::unk18, DataA145f950::unk20, DataA145f950::unk28, DataA145f950::unk30, DataA145f950::unk38, DataA145f950::unk40, DataA145f950::unk48, DataA145f950::unk50, DataA145f950::unk58, DataA145f950::unk60: GUESS(low) STANDIN; the owner class and the fields are not identified, only how the function uses them
#pragma once
#include <cstdint>

class Obj145f950;

struct DataA145f950;

struct Member0_145f950
{
};

struct Member1_145f950
{
};

struct DataA145f950
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    Member1_145f950 unk60;  // 60
};

void Callee130c6e0(Obj145f950*, DataA145f950*);

void Callee14524f0(Member0_145f950*, Member1_145f950*);

// The class that owns the function is not identified; this one has a placeholder name.
class Obj145f950
{
public:
    Obj145f950& Function145f950(DataA145f950* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    Member0_145f950 unk60;  // 60
};
