// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7c6b50, Obj7c6b50::Function7c6b50, Callee6af190, a_arg1, a_arg2, a_arg3, a_arg4, DataD7c6b50, DataD7c6b50::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataD7c6b50;

struct DataD7c6b50
{
    float unk00;  // 00
};

float Callee6af190(std::uint64_t);  // callee at 0x6af190, declared only

// A partial view of the class that owns the function.
class Obj7c6b50
{
public:
    DataD7c6b50* Function7c6b50(void* a_arg1, void* a_arg2, std::uint64_t a_arg3, DataD7c6b50* a_arg4);
};
