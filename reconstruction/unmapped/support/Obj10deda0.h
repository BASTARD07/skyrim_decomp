// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10deda0, Obj10deda0::Function10deda0, Calleeb9ddf0, Obj10deda0::unk00, Obj10deda0::unk08, Obj10deda0::unk10, PtrA10deda0, PtrA10deda0::unk00, PtrA10deda0::unk08, PtrA10deda0::unk10, PtrA10deda0::unk18, PtrB10deda0, PtrB10deda0::unk00, PtrB10deda0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA10deda0;
struct PtrB10deda0;

struct PtrA10deda0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    PtrB10deda0* unk18;  // 18
};

struct PtrB10deda0
{
    std::uint64_t unk00;  // 00
    long unk08;  // 08
};

PtrA10deda0* Calleeb9ddf0(void*);  // callee at 0xb9ddf0, declared only

// A partial view of the class that owns the function.
class Obj10deda0
{
public:
    void Function10deda0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
