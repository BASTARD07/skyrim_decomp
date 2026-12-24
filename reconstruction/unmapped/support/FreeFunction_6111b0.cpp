// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6111b0 Function6111b0
// Adapted bodies: none.
#include "FreeFunction_6111b0.h"
#include <new>

namespace
{
    // Checks a_arr for a matching id and registers GetName6111b0() if not already listed.
    // Verified against target unwind table: state 0 routes to __std_terminate across this block.
    inline void RegisterMatched6111b0(const std::uint32_t* a_state, Slot6111b0& a_slot, const Arr6111b0* a_arr) noexcept
    {
        if (*a_state != 0u) {
            return;
        }

        for (std::uint32_t i = 0u; i < a_arr->count10; ++i) {
            std::int64_t id = a_arr->data00[i].id00;
            for (std::uint32_t j = 0u; j < 8u; ++j) {
                if (id == g_ids_6111b0[j]) {
                    const char* name = GetName6111b0();
                    new (&a_slot) FixedStr6111b0(name);
                    List6111b0* list = g_list_6111b0;
                    if (list->count18 != 0u) {
                        const char** it = list->data08;
                        const char** end = it + list->count18;
                        for (; it != end; ++it) {
                            if (*it == a_slot.data00) {
                                static_cast<FixedStr6111b0*>(static_cast<void*>(&a_slot))->~FixedStr6111b0();
                                return;
                            }
                        }
                    }
                    static_cast<FixedStr6111b0*>(static_cast<void*>(&a_slot))->~FixedStr6111b0();
                    AddName6111b0(g_list_6111b0, name);
                    return;
                }
            }
        }
    }
}

// Checks a_arr for any matching id when *a_state is 0 and registers GetName6111b0() if not already listed.
void Function6111b0(void* a_unused, const std::uint32_t* a_state, Slot6111b0 a_slot, const Arr6111b0* a_arr)
{
    // NOTE: original function does not check a_state or a_arr for null.
    (void)a_unused;
    RegisterMatched6111b0(a_state, a_slot, a_arr);
}
