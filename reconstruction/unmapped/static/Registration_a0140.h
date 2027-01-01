// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// Registration_a0140, registrationa0140: GUESS(low); the static lifetime pairs installation with teardown.
// Descriptora0140, descriptora0140, activeDescriptora0140: GUESS(low); only a pointer assignment is known.
#pragma once

struct Descriptora0140;
extern const Descriptora0140 descriptora0140;
extern const Descriptora0140* activeDescriptora0140;

struct Registration_a0140
{
    Registration_a0140() { activeDescriptora0140 = &descriptora0140; }
    ~Registration_a0140();
};
