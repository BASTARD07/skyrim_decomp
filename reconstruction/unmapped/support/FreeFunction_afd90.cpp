// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Targets: sse-steam-1-7-104:0xafd90
// 0xafd90 g_factory_afd90 (startup)
// CI hash: 0xafd90 ??__Eg_factory_afd90@@YAXXZ
// Adapted bodies: none
#include "FreeFunction_afd90.h"

// Registers the three creator subobjects of g_factory_afd90 with their factory managers at startup.
Derived_afd90 g_factory_afd90{};
