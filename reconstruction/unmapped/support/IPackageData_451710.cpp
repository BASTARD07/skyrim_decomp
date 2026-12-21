// Source exposure: mixed (CrashLogger PDB names, run-time type names, and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x451710 IPackageData::IsNotEqual
// Adapted bodies: none
#include "IPackageData_451710.h"

// Checks whether another IPackageData differs in runtime type, upper flag bits, float parameter, or subdata.
bool IPackageData::IsNotEqual(IPackageData* a_other) const
{
    const BGSNamedPackageData<IAITarget>* named = dynamic_cast<BGSNamedPackageData<IAITarget>*>(a_other);
    if (named == nullptr)
    {
        return true;
    }
    if (((named->nameRaw ^ field08) & ~static_cast<std::uint64_t>(3)) != 0)
    {
        return true;
    }
    const BGSPackageDataObjectList* target = dynamic_cast<BGSPackageDataObjectList*>(a_other);
    if (target == nullptr)
    {
        return true;
    }
    if (value30 != target->value38)
    {
        return true;
    }
    std::uint32_t outFlag;
    if (!subData.Equals(target->items, outFlag))
    {
        return true;
    }
    return false;
}
