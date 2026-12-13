// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj451110, Obj451110::Function451110, a_arg1, a_arg2, Obj451110::Vfunc00, Obj451110::Vfunc01, Obj451110::Vfunc02, Obj451110::Vfunc03, Obj451110::Vfunc04, Obj451110::Vfunc05, DataB451110, DataB451110::unk00, DataB451110::unk08, DataB451110::unk10, DataB451110::unk18, DataB451110::unk20, DataB451110::unk28, DataB451110::unk30, DataB451110::unk38, DataB451110::unk40: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataB451110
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
};

// A partial view of the class that owns the function.
class Obj451110
{
public:
    bool Function451110(void* a_arg1, DataB451110* a_arg2);

    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual std::uint64_t Vfunc05();  // 05

};
