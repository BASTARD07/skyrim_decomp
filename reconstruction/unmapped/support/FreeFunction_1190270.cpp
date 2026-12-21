// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1190270 Function1190270
// Adapted bodies: none
#include "FreeFunction_1190270.h"

// Forwards item and flag to the holder's service dispatch slot and returns true.
bool Function1190270(Owner_1190270* a_self, std::uint32_t a_flag)
{
    a_self->holder->service->Dispatch(a_self->item, a_flag);
    return true;
}
