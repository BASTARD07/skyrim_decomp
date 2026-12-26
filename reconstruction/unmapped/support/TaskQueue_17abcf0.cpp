// Source exposure: mixed (this project's unit for 0x992b80; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: ~TaskQueue_17abcf0 and IsEmpty repeat those of Queue_992b80 in the merged unmapped/support/FreeFunction_992b80 (.h and .cpp).
// 0x17abcf0 g_taskQueue3258bc8 (teardown)
// CI hash: 0x17abcf0 ??__Fg_taskQueue3258bc8@@YAXXZ
#include "TaskQueue_17abcf0.h"

// The compared function is the exit handler that destroys the queue.
TaskQueue_17abcf0 g_taskQueue3258bc8;
