// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1540450, Obj1540450::Function1540450, Callee1540540, Callee1540780, Obj1540450::unk00, Obj1540450::unk08, Obj1540450::unk10, Obj1540450::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1540450;

void Callee1540540(Obj1540450*, std::uint32_t, std::uint32_t, void*, std::uint8_t, std::uint8_t);  // callee at 0x1540540, declared only
void Callee1540780(Obj1540450*, std::uint32_t, std::uint32_t, void*, std::uint8_t, std::uint8_t);  // callee at 0x1540780, declared only

// A partial view of the class that owns the function.
class Obj1540450
{
public:
    std::uint32_t Function1540450();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
    void* unk18;  // 18
};
