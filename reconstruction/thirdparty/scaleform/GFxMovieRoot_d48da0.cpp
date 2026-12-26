// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd48da0 GFxMovieRoot::Functiond48da0
// Adapted bodies: none
#include "GFxMovieRoot_d48da0.h"

// Lazily allocates and attaches an ObjD48da0 instance to the movie state.
ObjD48da0* GFxMovieRoot::Functiond48da0()
{
    if (!state->obj) {
        void* mem = heap->Alloc(sizeof(ObjD48da0));
        ObjD48da0* obj = mem ? new (mem) ObjD48da0(heap) : nullptr;
        MovieStateD48da0* st = state;
        if (st->obj) {
            Functioncf3270(st->obj);
        }
        st->obj = obj;
    }
    return state->obj;
}
