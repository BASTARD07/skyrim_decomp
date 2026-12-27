// Source exposure: mixed (the pinned image listing; the accepted headers TextRecord1263460_126c430.h, HookedText_1268750.h, InlineText126ba90.h and InlineText126bc50.h with what they include, labelled there).
// Code origin: original, using the compiler's standard vector with the accepted record, text and allocator declarations.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x126c2a0 Sections126c2a0::vector
// CI hash: 0x126c2a0 ??0?$vector@USection126c2a0@@V?$HookAllocator126c5e0@USection126c2a0@@@@@std@@QEAA@AEBV01@@Z
// Labels: Section126c2a0.h.
// Adapted bodies: none; the copy constructor is the compiler's standard vector template.
#include "Section126c2a0.h"

// The copy constructor of the list.
template Sections126c2a0::vector(const Sections126c2a0&);
