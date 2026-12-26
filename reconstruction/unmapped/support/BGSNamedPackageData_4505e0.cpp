// Source exposure: mixed (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4505e0 BGSNamedPackageData<IPackageData>::~BGSNamedPackageData
// CI hash: 0x4505e0 ??1?$BGSNamedPackageData@VIPackageData@@@@UEAA@XZ
// Adapted bodies: none
#include "BGSNamedPackageData_4505e0.h"

// Releases the name.
template <class Data>
BGSNamedPackageData<Data>::~BGSNamedPackageData()
{
    // The string must see its own pointer again before it is released.
    name.bits &= ~static_cast<std::uintptr_t>(3);
}

template class BGSNamedPackageData<IPackageData>;
