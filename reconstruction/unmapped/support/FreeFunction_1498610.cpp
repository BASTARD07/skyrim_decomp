// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// 0x1498610 Function1498610
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
#include "FreeFunction_1498610.h"

// Compare bound scripts by name and by property values regardless of property order.
bool Function1498610(const Script_1498610& left, const Script_1498610& right)
{
    bool equal = left.name.value == right.name.value && left.count == right.count;
    std::uint32_t index = 0;
    const auto count = left.count;
    for (; equal && index < count; ++index) {
        const auto& property = Properties_1498610(left)[index];
        bool found = false;
        for (std::uint32_t other = 0; !found && other < count; ++other) {
            const auto& candidate = Properties_1498610(right)[other];
            if (property.name.value == candidate.name.value) {
                found = true;
                equal = EqualValues_1498610(candidate.value, property.value);
            }
        }
        if (!found) {
            equal = false;
        }
    }
    return equal;
}
