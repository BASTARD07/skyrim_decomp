// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Functione7b320, timeGetDevCaps: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Functione7b320, TimerCaps_e7b320, periodMin, periodMax, g_timerReady327f7f0, Functionea9b00, Functionea9ae0, Functionea9d20, Functione7b4f0, a_allocFunction, a_freeFunction, a_caps, a_size, a_period, period, caps: GUESS(low); starts the timer system once with the C runtime allocator
#pragma once

#include <cstddef>
#include <cstdint>

struct TimerCaps_e7b320 {
    std::uint32_t periodMin;  // 00
    std::uint32_t periodMax;  // 04
};

extern "C" __declspec(dllimport) std::uint32_t __stdcall timeGetDevCaps(void* a_caps, std::uint32_t a_size);

extern bool g_timerReady327f7f0;                  // external: 0x32768f6
void Functionea9b00(void* a_allocFunction);       // callee at 0xea9b00
void Functionea9ae0(void* a_freeFunction);        // callee at 0xea9ae0
void Functionea9d20(std::uint32_t a_period);      // callee at 0x17c8b10
bool Functione7b4f0();                            // callee at 0xea9d20

extern "C" __declspec(dllimport) void* __cdecl malloc(std::size_t a_size);
extern "C" __declspec(dllimport) void __cdecl free(void* a_block);

std::uint32_t Functione7b320();                   // compared: 0xe7b320
