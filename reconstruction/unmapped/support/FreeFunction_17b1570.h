// Source exposure: mixed (the pinned image listing and the existing declarations on main).
// Code origin: original; the global is the existing object whose vtable the target stores
// SPDX-License-Identifier: CC0-1.0
// KeyInterface_d068f0: GUESS(low); existing main type from ResourceKey_d068f0.h, destructor inline in the teardown
// g_movieKeyInterface20cdd90: GUESS(low); existing global at 0x20cdd90 from GFxMovieDefImpld80770.h
// Function17b1570: GUESS(low)
#pragma once

class KeyInterface_d068f0
{
public:
    virtual ~KeyInterface_d068f0() {}
    virtual void AddRef(void* a_data);
};

void Function17b1570();

extern KeyInterface_d068f0 g_movieKeyInterface20cdd90;
