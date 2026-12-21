// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x1402900 (unmapped/support/Obj1402900): source copied, names replaced by placeholders; declarations added where its code needs them; parts it does not use are left out.
// Obj14558b0, Obj14558b0::Function14558b0, Callee14532d0, Callee1441dd0, DataA14558b0, DataA14558b0::unk00, Member1_14558b0, DataA14558b0::unk1598, DataA14558b0::unk1599, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only how the function uses them
#pragma once
#include <cstdint>

struct DataA14558b0;

struct Member1_14558b0
{
};

struct DataA14558b0
{
    std::uint64_t unk00[691];  // 00
    Member1_14558b0 unk1598;  // 1598
    std::uint8_t unk1599[927];  // 1599
};

void Callee14532d0(void*);  // declared only
void Callee1441dd0(void*);  // declared only

// The class that owns the function is not identified; this one has a placeholder name.
class Obj14558b0
{
public:
    void Function14558b0(DataA14558b0* a_arg1, DataA14558b0* a_arg2);
};
