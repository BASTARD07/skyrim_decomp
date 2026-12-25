// Source exposure: mixed (this project's unit for 0x951920; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xed9ff0 Functioned9ff0
// CI hash: 0xed9ff0 ?Functioned9ff0@@YAXPEAUArrayed9ff0@@PEBXII@Z
#include "FreeFunction_ed9ff0.h"

// guess: recursively sorts a_arr->data[a_lo..a_hi] by their rank using quicksort.
void Functioned9ff0(Arrayed9ff0* a_arr, const void* a_cmp, std::uint32_t a_lo, std::uint32_t a_hi)
{
    if (a_lo >= a_hi) {
        return;
    }

    std::uint32_t i = a_lo;
    std::uint32_t j = a_hi;
    Itemed9ff0* const& pivot = a_arr->data[a_lo];
    while (i < j) {
        while (i < j && Compareed9ff0(a_arr->data[j], pivot) > 0) {
            --j;
        }
        while (i < j && Compareed9ff0(a_arr->data[i], pivot) <= 0) {
            ++i;
        }
        if (i < j) {
            Swaped9ff0(a_arr->data[i], a_arr->data[j]);
        }
    }

    Swaped9ff0(a_arr->data[a_lo], a_arr->data[j]);

    if (j > 0) {
        Functioned9ff0(a_arr, a_cmp, a_lo, j - 1);
    }
    if (j < a_arr->size - 1) {
        Functioned9ff0(a_arr, a_cmp, j + 1, a_hi);
    }
}
