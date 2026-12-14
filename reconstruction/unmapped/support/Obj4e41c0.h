// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj4e41c0, Obj4e41c0::Function4e41c0, g_unk4e41c0_0, g_unk4e41c0_1, a_arg1, Obj4e41c0::unk00, Obj4e41c0::unk08, Obj4e41c0::unk10, PtrA4e41c0, PtrA4e41c0::unk00, PtrB4e41c0, PtrB4e41c0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA4e41c0;
struct PtrB4e41c0;

struct PtrA4e41c0
{
    std::uint32_t unk00;  // 00
};

struct PtrB4e41c0
{
    std::uint8_t unk00;  // 00
};

extern PtrA4e41c0* (*g_unk4e41c0_0)();
extern void (*g_unk4e41c0_1)();

// A partial view of the class that owns the function.
class Obj4e41c0
{
public:
    bool Function4e41c0(std::uint8_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrB4e41c0* unk10;  // 10
};
