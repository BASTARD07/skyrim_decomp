// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe92260 Functione92260
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "FreeFunction_e92260.h"

// Resets scanline style counters and evaluates active fill styles across a_edges under non-zero or even-odd fill rules.
void Functione92260(ScanState_e92260* a_state, EdgeList_e92260* a_edges)
{
    a_state->styleCounts[0] = 0;
    for (std::uint32_t i = a_state->minStyle; i <= a_state->maxStyle; ++i) {
        a_state->styleCounts[i] = 0;
    }

    std::uint32_t prevStyle = 0;
    for (std::uint32_t j = 0; j < a_edges->size; ++j) {
        Edge_e92260* edge = a_edges->data[j];
        edge->flags &= ~4u;
        if ((edge->flags & 2u) == 0) {
            const std::uint32_t leftStyle = edge->leftStyle;
            const std::uint32_t rightStyle = edge->rightStyle;
            if (a_state->fillRule == 0) {
                a_state->styleCounts[leftStyle] += edge->dir;
                a_state->styleCounts[rightStyle] -= edge->dir;
            } else {
                a_state->styleCounts[leftStyle] ^= 1;
                a_state->styleCounts[rightStyle] ^= 1;
            }
            const std::uint32_t curStyle = a_state->FindActiveStyle_e91030();
            edge->curStyle = curStyle;
            edge->prevStyle = prevStyle;
            if (prevStyle != curStyle) {
                edge->flags |= 4u;
            }
            prevStyle = curStyle;
        }
    }
}
