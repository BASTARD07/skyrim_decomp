// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1497700 CopyArrayElements
// CI hash: 0x1497700 ?CopyArrayElements@@YAXAEBVSimpleValue@BoundScript@BSScript@@AEAV?$BSScrapArray@VSimpleValue@BoundScript@BSScript@@@@@Z
// Adapted bodies: none
// SimpleValue, count, i: GUESS(low)
#include "FreeFunction_1497700.h"

using BSScript::BoundScript::SimpleValue;

// Empties the scratch array; for an array value, gives it one element per array element and stores each element
// in it as a value of the element type.
void CopyArrayElements(const SimpleValue& a_value, BSScrapArray<SimpleValue>& a_out)
{
    a_out.clear(true);
    if (!a_value.IsArray()) {
        return;
    }
    const std::uint32_t count = static_cast<std::uint32_t>(a_value.value);
    a_out.Resize(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        switch (a_value.GetType()) {
        case SimpleValue::kObjectArray:
            a_out[i].SetObjectHandle(a_value.objectHandles[i]);
            break;
        case SimpleValue::kStringArray:
            a_out[i].SetText(a_value.texts[i]);
            break;
        case SimpleValue::kIntArray:
            a_out[i].SetNumber(a_value.numbers[i]);
            break;
        case SimpleValue::kFloatArray:
            a_out[i].SetReal(a_value.reals[i]);
            break;
        case SimpleValue::kBoolArray:
            // The whole eight-byte element is tested.
            a_out[i].SetFlag(a_value.elementValues[i].handle != 0);
            break;
        }
    }
}
