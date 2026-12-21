// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona2ae50, Targeta2ae50, g_targeta2ae50, Callee7559f0: GUESS(low) STANDIN
#pragma once

struct Targeta2ae50;

extern Targeta2ae50* g_targeta2ae50;

void Callee7559f0(Targeta2ae50* a_target, bool a_flag);

// Forwards a global pointer and boolean argument to the callee.
void Functiona2ae50(void* a_unused0, void* a_unused1, void* a_unused2, bool a_flag);
