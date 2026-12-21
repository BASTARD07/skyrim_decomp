// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x454450 BGSPackageDataTopic::Func5
// CI hash: 0x454450 ?Func5@BGSPackageDataTopic@@UEAA_NPEAVIPackageData@@@Z
// Adapted bodies: none
#include "BGSPackageDataTopic_454450.h"

// Compares this topic package data against another package data instance for inequality.
bool BGSPackageDataTopic::Func5(IPackageData* a_other)
{
    bool notEqual = IsBaseNotEqual(a_other);
    if (!notEqual) {
        auto* otherTopic = dynamic_cast<BGSPackageDataTopic*>(a_other);
        notEqual = (otherTopic == nullptr);
        if (!notEqual) {
            notEqual = topicData.IsNotEqual(otherTopic->topicData);
        }
    }

    return notEqual;
}
