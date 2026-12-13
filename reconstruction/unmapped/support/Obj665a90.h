// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj665a90, Obj665a90::Function665a90, Calleeef5b60, Callee665ba0, a_arg1, a_arg2, Obj665a90::unk00, Obj665a90::unk08, Obj665a90::unk10, Obj665a90::unk18, Obj665a90::unk20, Obj665a90::unk28, Obj665a90::unk30, Obj665a90::unk38, Obj665a90::unk40, Obj665a90::unk48, Obj665a90::unk50, Obj665a90::unk58, Obj665a90::unk60, Obj665a90::unk68, Obj665a90::unk70, Obj665a90::unk78, DataB665a90, DataB665a90::unk00, DataB665a90::unk08, DataB665a90::unk10, DataB665a90::unk18, DataB665a90::unk20, DataB665a90::unk28, DataB665a90::unk30, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj665a90;
struct DataB665a90;

struct DataB665a90
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint32_t unk30;  // 30
};

void Calleeef5b60(DataB665a90*);  // callee at 0xef5b60, declared only
void Callee665ba0(Obj665a90*, std::uint64_t, DataB665a90*);  // callee at 0x665ba0, declared only

// A partial view of the class that owns the function.
class Obj665a90
{
public:
    static void Function665a90(Obj665a90* a_arg0, std::uint64_t a_arg1, DataB665a90* a_arg2);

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
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint32_t unk78;  // 78
};
