// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Functione7b3c0, timeGetDevCaps: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Functione7b3c0, TimerCaps_e7b3c0, TimerHooks_e7b3c0, allocFunction, freeFunction, periodMin, periodMax, g_timerReady327f7f0, Functionea9b00, Functionea9ae0, Functionea9d20, Functione7b4f0, a_hooks, a_allocFunction, a_freeFunction, a_caps, a_size, a_period, period, caps: GUESS(low); starts the timer system with the caller's allocator
#pragma once

#include <cstdint>

struct TimerCaps_e7b3c0 {
    std::uint32_t periodMin;  // 00
    std::uint32_t periodMax;  // 04
};

extern "C" __declspec(dllimport) std::uint32_t __stdcall timeGetDevCaps(void* a_caps, std::uint32_t a_size);

extern bool g_timerReady327f7f0;                  // external: 0x32768f6
void Functionea9b00(void* a_allocFunction);       // callee at 0xea9b00
void Functionea9ae0(void* a_freeFunction);        // callee at 0xea9ae0
void Functionea9d20(std::uint32_t a_period);      // callee at 0x17c8b10
bool Functione7b4f0();                            // callee at 0xea9d20

struct TimerHooks_e7b3c0 {
    void* allocFunction;  // 00
    void* freeFunction;   // 08
};

std::int32_t Functione7b3c0(TimerHooks_e7b3c0* a_hooks);  // compared: 0xe7b3c0
