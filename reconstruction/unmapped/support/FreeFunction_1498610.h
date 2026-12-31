// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// Properties_1498610, Property_1498610, Script_1498610: GUESS(low) STANDIN
// Function1498610, EqualValues_1498610, name, value, script, count: GUESS(low)
// left, right, equal, index, other, found, property, candidate: GUESS(low)
// PlainType_1498610, kObjectHandle, kText, kInteger, kFloat, kFlag: GUESS(low); from how the values are compared
#pragma once

#include "unmapped/support/BoundScript14981d0.h"
#include "unmapped/support/ScatterTableTraits_148cb20.h"

// A property as the comparison reads it: BoundScript14981d0::PropertySetting with its value typed.
struct Property_1498610
{
    BSFixedString name;
    BSScript::BoundScript::SimpleValue value;
};
static_assert(offsetof(Property_1498610, name) == 0, "property name");
static_assert(offsetof(Property_1498610, value) == 8, "property value");
static_assert(sizeof(Property_1498610) == 0x20, "property size");

using Script_1498610 = BSScript::BoundScript14981d0;
static_assert(offsetof(Script_1498610, name) == 8, "Script name");
static_assert(sizeof(Script_1498610) == 0x18, "Start of properties");

// The properties follow the script in the same block.
inline const Property_1498610* Properties_1498610(const Script_1498610& script)
{
    return reinterpret_cast<const Property_1498610*>(&script + 1);
}

// The types of a value that is not an array.
enum PlainType_1498610 : std::uint32_t
{
    kObjectHandle = 1,
    kText = 2,
    kInteger = 3,
    kFloat = 4,
    kFlag = 5
};

// Compare the types and contents of two bound script values.
inline bool EqualValues_1498610(const BSScript::BoundScript::SimpleValue& right,
    const BSScript::BoundScript::SimpleValue& left)
{
    bool equal = left.GetType() == right.GetType();
    if (equal) {
        if (left.IsArray()) {
            const auto count = static_cast<std::uint32_t>(left.value);
            equal = count == right.GetElementCount();
            for (std::uint32_t index = 0; equal && index < count; ++index) {
                if (left.GetType() == BSScript::BoundScript::SimpleValue::kObjectArray) {
                    equal = left.objectHandles[index] == right.objectHandles[index];
                } else if (left.GetType() == BSScript::BoundScript::SimpleValue::kStringArray) {
                    equal = left.texts[index].value == right.texts[index].value;
                } else {
                    equal = left.elementValues[index].handle == right.elementValues[index].handle;
                }
            }
        } else {
            switch (left.GetType()) {
            case kObjectHandle:
                equal = left.value == right.value;
                break;
            case kText:
                equal = left.GetText().value == right.GetText().value;
                break;
            case kInteger:
                equal = static_cast<std::int32_t>(left.value) == static_cast<std::int32_t>(right.value);
                break;
            case kFloat:
                equal = reinterpret_cast<const float&>(left.value) == reinterpret_cast<const float&>(right.value);
                break;
            case kFlag:
                equal = reinterpret_cast<const bool&>(left.value) == reinterpret_cast<const bool&>(right.value);
                break;
            }
        }
    }
    return equal;
}

bool Function1498610(const Script_1498610& left, const Script_1498610& right);  // compared: 0x1498610
