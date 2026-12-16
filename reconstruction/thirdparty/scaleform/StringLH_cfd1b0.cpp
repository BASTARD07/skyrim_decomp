// Source exposure: mixed (project declarations and the pinned image).
// Code origin: original. Uses the shared GString descriptor and the existing StringLH declaration.
// SPDX-License-Identifier: CC0-1.0
// 0xcfd1b0 Scaleform::StringLH::StringLH
// CI hash: 0xcfd1b0 ??0StringLH@Scaleform@@QEAA@XZ
// Adapted bodies: none
#include "StringLH_cfd1b0.h"
#include "GString.h"

// Start a local-heap string with a reference to the shared empty descriptor.
Scaleform::StringLH::StringLH()
{
    constexpr std::uintptr_t kLocalHeapTag = 1;
    GString::NullData.AddRef();
    data = reinterpret_cast<std::uintptr_t>(&GString::NullData) | kLocalHeapTag;
}
