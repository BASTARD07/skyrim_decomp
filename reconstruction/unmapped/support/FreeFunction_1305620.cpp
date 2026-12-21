// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1305620 FinishOwner1305620
// Adapted bodies: none
#include "FreeFunction_1305620.h"

static inline void RunStepA(Inner1305620* a_inner)
{
    if (a_inner != nullptr)
    {
        StepA1382200(a_inner);
    }
}

// noexcept: the target's exception data has a terminate state covering these calls.
static inline void RunStepB(Inner1305620* a_inner) noexcept
{
    if (a_inner != nullptr)
    {
        StepB1382260(a_inner);
    }
}

// Invoke both cleanup steps on the inner subobject and return a pointer to offset 0x48.
void* FinishOwner1305620(Owner1305620* a_owner)
{
    Inner1305620* inner = &a_owner->inner;
    RunStepA(inner);
    RunStepB(inner);
    return &a_owner->unk48;
}
