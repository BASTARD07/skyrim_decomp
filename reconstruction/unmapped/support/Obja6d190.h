// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja6d190, Obja6d190::Functiona6d190, Callee584b00, Calleea6ff20, Callee581c10, local, a_arg1, a_arg2, Locala6d190, Locala6d190::unk00, Locala6d190::unk08, Locala6d190::unk10, Locala6d190::unk18, Locala6d190::unk20, DataBa6d190, DataBa6d190::unk00, DataBa6d190::unk08, DataBa6d190::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obja6d190;
struct Locala6d190;
struct DataBa6d190;

struct Locala6d190
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint8_t unk20;  // 20
};

struct DataBa6d190
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
};

std::uint64_t Callee584b00(Locala6d190*);  // callee at 0x584b00, declared only
std::uint64_t Calleea6ff20(Obja6d190*, std::uint64_t);  // callee at 0xa6ff20, declared only
void Callee581c10(std::uint64_t, DataBa6d190*);  // callee at 0x581c10, declared only

// A partial view of the class that owns the function.
class Obja6d190
{
public:
    std::uint32_t Functiona6d190(void* a_arg1, DataBa6d190* a_arg2);
};
