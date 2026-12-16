// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xa5e930 papyrus::Package::GetTemplate
// Adapted bodies: none
#include "Package_a5e930.h"

// The template a package was made from; null when the package has no custom data.
TESPackage* papyrus::Package::GetTemplate(VM*, std::uint32_t, TESPackage* a_self)
{
    TESCustomPackageData* data = a_self->GetCustomPackageData();
    return data ? data->templateParent : nullptr;
}
