// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// ResetFrameEvents_77bb40: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// g_framePending_77bb40, g_frameCount_77bb40, g_frameStart_77bb40, g_frameCapacity_77bb40, g_startEvent_77bb40, g_endEvent_77bb40: GUESS(low); the frames that wait in a ring and the two events that announce them
#pragma once

#include <cstdint>

extern bool g_framePending_77bb40;             // data: 0x3245519
extern std::uint32_t g_frameCount_77bb40;     // data: 0x324e9b8
extern std::uint32_t g_frameStart_77bb40;     // data: 0x324e9bc
extern std::uint32_t g_frameCapacity_77bb40;  // data: 0x324e9c0
extern void* g_startEvent_77bb40;              // data: 0x324e9c8
extern void* g_endEvent_77bb40;                // data: 0x324e9d0

void ResetFrameEvents_77bb40();  // compared: 0x77bb40
