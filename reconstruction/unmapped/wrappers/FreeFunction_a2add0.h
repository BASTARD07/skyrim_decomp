// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona2add0, Targeta2add0, g_targeta2add0, Callee75dd80: GUESS(low) STANDIN
#pragma once

struct Targeta2add0;

extern Targeta2add0* g_targeta2add0;

void Callee75dd80(Targeta2add0* a_target, bool a_flag);

// Forwards a global pointer and boolean argument to the callee.
void Functiona2add0(void* a_unused0, void* a_unused1, void* a_unused2, bool a_flag);
