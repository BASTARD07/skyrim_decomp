// Source exposure: mixed (CrashLogger PDB declarations; pinned-image observations).
// Code origin: original reconstruction from CrashLogger PDB declarations and pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// 0x11740d0 BSScaleformFileOpener::Func2
// Adapted bodies: none
#include "BSScaleformFileOpener_11740d0.h"

void* BSScaleformFileOpener::Func2(const char* a_url, std::int32_t a_flags, std::int32_t a_mode)
{
    AutoMemContext memCtx(0x47);
    return Func3(a_url, nullptr, a_flags, a_mode);
}
