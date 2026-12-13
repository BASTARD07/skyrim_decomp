// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj562710, Obj562710::Function562710, Callee86de50, Callee563850, Obj562710::unk00, Obj562710::unk08, Obj562710::unk10, Obj562710::unk18, Obj562710::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj562710;

void Callee86de50(void*);  // callee at 0x86de50, declared only
void Callee563850(Obj562710*);  // callee at 0x563850, declared only

// A partial view of the class that owns the function.
class Obj562710
{
public:
    void Function562710();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    void* unk20;  // 20
};
