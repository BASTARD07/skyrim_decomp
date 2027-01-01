// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// Registration_a7fe0, registrationa7fe0: GUESS(low); the static lifetime pairs installation with teardown.
// Descriptora7fe0, descriptora7fe0, activeDescriptora7fe0: GUESS(low); only a pointer assignment is known.
#pragma once

struct Descriptora7fe0;
extern const Descriptora7fe0 descriptora7fe0;
extern const Descriptora7fe0* activeDescriptora7fe0;

struct Registration_a7fe0
{
    Registration_a7fe0() { activeDescriptora7fe0 = &descriptora7fe0; }
    ~Registration_a7fe0();
};
