// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj196070, Obj196070::Function196070, Callee2f60c0, Callee197d10, local, a_arg1, DataA196070, DataA196070::unk00, DataA196070::unk08, DataA196070::unk10, DataA196070::unk18, DataA196070::unk20, DataA196070::unk28, Local196070: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj196070;
struct DataA196070;
struct Local196070;

struct DataA196070
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
};

struct Local196070
{

};

std::uint64_t Callee2f60c0(DataA196070*, Local196070*);  // callee at 0x2f60c0, declared only
void Callee197d10(Obj196070*, DataA196070*, std::uint64_t, std::uint32_t);  // callee at 0x197d10, declared only

// A partial view of the class that owns the function.
class Obj196070
{
public:
    void Function196070(DataA196070* a_arg1);
};
