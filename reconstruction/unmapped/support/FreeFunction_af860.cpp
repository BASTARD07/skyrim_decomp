// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Targets: sse-steam-1-7-104:0xaf860
// 0xaf860 g_factory_af860 (startup)
// CI hash: 0xaf860 ??__Eg_factory_af860@@YAXXZ
#include "FreeFunction_af860.h"

// Registers the three creator subobjects of g_factory_af860 with their factory managers at startup.
Derived_af860 g_factory_af860{};
