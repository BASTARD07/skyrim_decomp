// Source exposure: binary-analysis (pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction. Stamped as a twin of matched 0xbc4d70 (leaves/StateQueries): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// Adapted bodies: none
// 0xbc4ee0 Ownerbc4ee0::Functionbc4ee0
// CI hash: 0xbc4ee0 ?Functionbc4ee0@Ownerbc4ee0@@SAIPEAUTransitionRecord@StateQueryData@@@Z
#include "Ownerbc4ee0.h"
#include <cstring>

using namespace StateQueryData;

// Fence prior memory accesses before advancing the state.
unsigned Ownerbc4ee0::Functionbc4ee0(TransitionRecord* state)
{
    constexpr unsigned kInitial = 3;
    constexpr unsigned kNext = 4;
    unsigned prior = state->status;
    if (prior == kInitial) {
        // Order prior memory accesses before the transition store.
        _mm_mfence();
        state->status = kNext;
    }
    return prior;
}
