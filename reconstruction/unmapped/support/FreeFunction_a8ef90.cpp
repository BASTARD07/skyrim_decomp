// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa8ef90 Functiona8ef90
// Adapted bodies: none
#include "FreeFunction_a8ef90.h"

constexpr std::uint32_t kAssertLine_a8ef90 = 0xCBB;

// Returns the element count for map- or array-typed values, zero for scalar kinds, or asserts on invalid kinds.
std::uint32_t Functiona8ef90(const Valuea8ef90* a_value)
{
    switch (a_value->kind) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
        return 0;
    case 6:
        if (a_value->map->size == 0) {
            return 0;
        }
        {
            TreeNodea8ef90* node = a_value->map->head;
            TreeDecrementa7dc60(&node);
            return node->key + 1;
        }
    case 7:
        return a_value->array->count;
    default:
        ReportAssert_a8ef90(AssertExpr_a8ef90, AssertFile_a8ef90, kAssertLine_a8ef90);
        return 0;
    }
}
