// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x14ccb40 (unmapped/support/Function_14ccb40): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Adapted bodies: none.
// 0x59eb40 Function_59eb40::Function59eb40
// CI hash: 0x59eb40 ?Function59eb40@Function_59eb40@@QEAAXII@Z
#include "Function_59eb40.h"

// Destroys a_count elements from a_index and closes the gap; when a_count equals size and there is storage, destroys them all and clears size.
void Function_59eb40::Function59eb40(std::uint32_t a_index, std::uint32_t a_count)
{
    const std::uint32_t curSize = size;
    Elem_59eb40* const data = allocator.data;
    if (a_count == curSize) {
        if (data) {
            for (std::uint32_t i = 0; i < curSize; ++i) {
                data[i].~Elem_59eb40();
            }
            size = 0;
        }
    } else {
        Elem_59eb40* p = &data[a_index];
        for (std::uint32_t i = 0; i < a_count; ++i) {
            p[i].~Elem_59eb40();
        }
        RemoveElements_ce0980(&size, allocator.data, a_index, a_index + a_count, size - a_index - a_count, sizeof(Elem_59eb40));
        size -= a_count;
    }
}
