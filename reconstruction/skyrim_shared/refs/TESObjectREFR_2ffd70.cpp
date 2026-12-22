// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x2ffd70 TESObjectREFR::Function2ffd70
// CI hash: 0x2ffd70 ?Function2ffd70@TESObjectREFR@@QEAAMXZ
// Adapted bodies: none
#include "TESObjectREFR_2ffd70.h"

float TESObjectREFR::Function2ffd70()
{
    // a value kept with the loaded data is reused
    if (loadedData && loadedData->cachedValue >= 0.0f) {
        return loadedData->cachedValue;
    }

    float value = 0.0f;
    if (HasFlag13()) {
        value = extraList.GetValue16c300();
    }

    TESBoundObject* base = objectReference;
    switch (base->formType) {
    case kTypeA:
        {
            std::uint32_t amount = base->amount;
            value = extraList.GetValue16c300() + amount;
        }
        break;
    case kTypeB:
        if (base == gSpecialBase2ffd70) {
            value = extraList.GetValue16c300();
            if (IsNearZero2ffd70(value)) {
                value = static_cast<float>(gNearZeroValue2ffd70);
            }
        }
        break;
    case kTypeC:
        {
            TESBoundObject* linked = base->linked;
            value = linked ? static_cast<float>(linked->amount) : 0.0f;
            value += extraList.GetValue16c300();
        }
        break;
    default:
        break;
    }

    if (loadedData) {
        loadedData->cachedValue = value;
    }
    return value;
}
