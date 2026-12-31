// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1497700 CopyArrayElements
// CI hash: 0x1497700 ?CopyArrayElements@@YAXAEBVSimpleValue@BoundScript@BSScript@@AEAV?$BSScrapArray@VSimpleValue@BoundScript@BSScript@@@@@Z
// Adapted bodies: none
// SimpleValue, count, i, item, handle, number, real, flag: GUESS(low)
#include "FreeFunction_1497700.h"

#include <new>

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
        case SimpleValue::kObjectArray: {
            const std::uint64_t handle = a_value.objectHandles[i];
            SimpleValue& item = a_out[i];
            item.Clear();
            item.type = SimpleValue::kObjectHandle;
            ::new (&item.value) std::uint64_t(handle);
            break;
        }
        case SimpleValue::kStringArray: {
            const BSFixedString& text = a_value.texts[i];
            SimpleValue& item = a_out[i];
            if (item.type == SimpleValue::kString) {
                item.GetText() = text;
            } else {
                item.Clear();
                ::new (&item.GetText()) BSFixedString(text);
            }
            item.type = SimpleValue::kString;
            break;
        }
        case SimpleValue::kIntArray: {
            const std::int32_t number = a_value.numbers[i];
            SimpleValue& item = a_out[i];
            item.Clear();
            item.type = SimpleValue::kNumber;
            ::new (&item.value) std::int32_t(number);
            break;
        }
        case SimpleValue::kFloatArray: {
            const float real = a_value.reals[i];
            SimpleValue& item = a_out[i];
            item.Clear();
            item.type = SimpleValue::kReal;
            ::new (&item.value) float(real);
            break;
        }
        case SimpleValue::kBoolArray: {
            // The whole eight-byte element is tested.
            const bool flag = a_value.elementValues[i].handle != 0;
            SimpleValue& item = a_out[i];
            item.Clear();
            item.type = SimpleValue::kFlag;
            ::new (&item.value) bool(flag);
            break;
        }
        }
    }
}
