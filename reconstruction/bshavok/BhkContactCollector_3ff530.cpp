// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; run-time type names; the public Fallout 3 sibling decompilation through the origin check only; community declarations and symbol names of sibling builds through the included headers).
// Code origin: adapted from matched repository exemplar 0x105dbf0 (reconstruction/bshavok/BhkContactCollector_105dbf0.cpp); names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00920000_o2_2.cpp:1707 resembles hkpAllCdPointCollector::hkpAllCdPointCollector (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00920000_o2_2.cpp:1708 resembles hkpAllCdPointCollector::Reset (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BhkContactCollector_3ff530::BhkContactCollector_3ff530 from matched repository exemplar 0x105dbf0 (reconstruction/bshavok/BhkContactCollector_105dbf0.cpp).
// 0x3ff530 BhkContactCollector_3ff530::BhkContactCollector_3ff530
// CI hash: 0x3ff530 ??0BhkContactCollector_3ff530@@QEAA@MI@Z
#include "BhkContactCollector_3ff530.h"

// Starts without contacts and makes the phantom.
BhkContactCollector_3ff530::BhkContactCollector_3ff530(float a_size, std::uint32_t a_id)
{
    Create(a_size, a_id);
}
