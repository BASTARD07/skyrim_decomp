// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiStandardAllocator: GUESS(low)
// NiStandardAllocator::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// Container4f760, Container4f760::unk00, CalleeEB0B70, CalleeEACAF0, g_unk3281568: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Container4f760
{
    std::uint64_t unk00;  // 00
};

extern std::uint64_t g_unk3281568;

void* CalleeEB0B70(std::uint64_t a_global, std::uint64_t a_value);  // callee at 0xeb0b70, declared only
void* CalleeEACAF0(std::uint64_t a_value, std::uint64_t a_mode);  // callee at 0xeacaf0, declared only

class NiStandardAllocator
{
public:
    void* Allocate(std::uint64_t* a_arg1, Container4f760* a_arg2, std::uint32_t a_arg3, std::uint8_t a_arg4);
};
