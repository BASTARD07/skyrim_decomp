// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf54f40 NiControllerSequence::IsEqual
// Adapted bodies: none.
#include "NiControllerSequence_f54f40.h"

// Name storage, array sizes, the interpolation item fields, the five-pointer
// groups, the scalar fields and the object pointers, in listing order.
bool NiControllerSequence::IsEqual(NiObject* a_object)
{
    auto* other = static_cast<NiControllerSequence*>(a_object);
    if (!NiObject::IsEqual(a_object)) {
        return false;
    }
    if (name != other->name) {
        if (_stricmp(name, other->name) != 0) {
            return false;
        }
    }
    if (interpSize != other->interpSize) {
        return false;
    }
    if (interpGrowBy != other->interpGrowBy) {
        return false;
    }
    for (std::uint32_t i = 0; i < interpSize; ++i) {
        const auto& otherItem = other->interpArray[i];
        const auto& item = interpArray[i];
        if (item.first) {
            if (!otherItem.first) {
                return false;
            }
            if (!item.first->IsEqual(otherItem.first)) {
                return false;
            }
        } else if (otherItem.first) {
            return false;
        }
        if (item.second) {
            if (!otherItem.second) {
                return false;
            }
            if (!item.second->IsEqual(otherItem.second)) {
                return false;
            }
        } else if (otherItem.second) {
            return false;
        }
        if (item.flag19 != otherItem.flag19) {
            return false;
        }
        if (quadItems[i].values[0] != other->quadItems[i].values[0]) {
            return false;
        }
        if (quadItems[i].values[1] != other->quadItems[i].values[1]) {
            return false;
        }
        if (quadItems[i].values[2] != other->quadItems[i].values[2]) {
            return false;
        }
        if (quadItems[i].values[3] != other->quadItems[i].values[3]) {
            return false;
        }
        if (quadItems[i].values[4] != other->quadItems[i].values[4]) {
            return false;
        }
    }
    if (field30 != other->field30) {
        return false;
    }
    const bool equal38 = field38 ? (other->field38 && field38->IsEqual(other->field38)) : !other->field38;
    if (!equal38) {
        return false;
    }
    if (field40 != other->field40) {
        return false;
    }
    if (field44 != other->field44) {
        return false;
    }
    if (field48 != other->field48) {
        return false;
    }
    if (field4C != other->field4C) {
        return false;
    }
    const bool equal60 = field60 ? (other->field60 && field60->IsEqual(other->field60)) : !other->field60;
    if (!equal60) {
        return false;
    }
    if (field88 != other->field88) {
        return false;
    }
    return true;
}
