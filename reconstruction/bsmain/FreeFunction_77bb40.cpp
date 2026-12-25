// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: ResetFrameEvents_77bb40.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x77bb40 ResetFrameEvents_77bb40
// CI hash: 0x77bb40 ?ResetFrameEvents_77bb40@@YAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f10000_b_o2.cpp:1147
// Adapted bodies: ResetFrameEvents_77bb40.
// CrashLogger lists 0x77bb40 under another name; nothing in this body confirms that one, so the name here says what the code does.
#include "FreeFunction_77bb40.h"

extern "C" __declspec(dllimport) int __stdcall ResetEvent(void* a_event);  // import at 0x17c8130

// Moves the start of the ring past the waiting frames, or drops their count when nothing is pending, and resets both events.
void ResetFrameEvents_77bb40()
{
    if (!g_framePending_77bb40) {
        g_frameCount_77bb40 = 0;
    } else if (g_frameCapacity_77bb40 != 0) {
        g_frameStart_77bb40 = (g_frameCount_77bb40 + g_frameStart_77bb40) % g_frameCapacity_77bb40;
    } else {
        g_frameStart_77bb40 = 0;
    }
    ResetEvent(g_startEvent_77bb40);
    ResetEvent(g_endEvent_77bb40);
    g_framePending_77bb40 = false;
}
