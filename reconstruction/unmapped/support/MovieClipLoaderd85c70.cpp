// Source exposure: mixed (this project's unit for 0xd86240; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// Adapted bodies: none
// 0xd85c70 MovieClipLoaderd85c70::NotifyLoadComplete
#include "MovieClipLoaderd85c70.h"

#include "thirdparty/scaleform/GASAsBroadcaster_db8f50.h"

// Takes two items off the stack; the slow way is only needed when they are not on one page.
static inline void PopTwo(PagedStackcf69d0<GASValuecf69d0>& a_stack)
{
    if (a_stack.current - 2 < a_stack.pageStart) {
        std::uint32_t left = 2;
        do {
            a_stack.Pop();
        } while (--left);
    } else {
        a_stack.current->~GASValuecf69d0();
        --a_stack.current;
        a_stack.current->~GASValuecf69d0();
        --a_stack.current;
    }
}

// guess: the movie is there; tells the listeners the target and a status.
void MovieClipLoaderd85c70::NotifyLoadComplete(Environmentd85f20* a_environment, Characterd0bc90* a_target, std::int32_t a_status)
{
    new (a_environment->stack.Push()) IntegerValued85c70(a_status);
    new (a_environment->stack.Push()) GASValuecf69d0(a_target);
    GASAsBroadcaster::BroadcastMessage(a_environment, static_cast<GASObjectInterface*>(this), &static_cast<const Stringd85f20&>(a_environment->CreateString(g_eventName1a2e7f8, 14)), 2, a_environment->stack.TopIndex());
    PopTwo(a_environment->stack);
}
