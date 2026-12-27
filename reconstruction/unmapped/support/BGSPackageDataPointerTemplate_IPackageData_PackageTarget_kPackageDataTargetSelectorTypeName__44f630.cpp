// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x44f630 BGSPackageDataPointerTemplate::Assign
// CI hash: 0x44f630 ?Assign@?$BGSPackageDataPointerTemplate@VIPackageData@@VPackageTarget@@$1?kPackageDataTargetSelectorTypeName@@3VBSFixedString@@B@@UEAAXPEAVIPackageData@@@Z
// Adapted bodies: none
#include "BGSPackageDataPointerTemplate_IPackageData_PackageTarget_kPackageDataTargetSelectorTypeName__44f630.h"

// Casts the incoming package data to a target selector pointer template and deep-copies its PackageTarget payload.
template <>
void BGSPackageDataPointerTemplate<IPackageData, PackageTarget, kPackageDataTargetSelectorTypeName>::Assign(
    IPackageData* a_other)
{
    BGSPackageDataPointerTemplate* const other = dynamic_cast<BGSPackageDataPointerTemplate*>(a_other);
    if (other != nullptr) {
        PackageTarget* const source = other->pointer;
        if (source != nullptr) {
            delete pointer;
            pointer = new PackageTarget();
            pointer->CopyFrom(source);
        }
    }
}
