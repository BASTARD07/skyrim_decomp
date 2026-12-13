// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj395900, Obj395900::Function395900, Callee398820, Callee3985e0, local, a_arg1, a_arg2, Local395900, Local395900::unk00, Local395900::unk08, Local395900::unk10, Local395900::unk11, Local395900::unk12, Local395900::unk14, Local395900::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj395900;
struct Local395900;

struct Local395900
{
    Obj395900* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint8_t unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
};

std::uint64_t Callee398820();  // callee at 0x398820, declared only
void Callee3985e0(std::uint64_t, Local395900*);  // callee at 0x3985e0, declared only

// A partial view of the class that owns the function.
class Obj395900
{
public:
    void Function395900(std::uint64_t a_arg1, std::uint8_t a_arg2);
};
