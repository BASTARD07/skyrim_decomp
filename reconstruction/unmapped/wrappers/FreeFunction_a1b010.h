// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona1b010, g_targeta1b010, Callee931360: GUESS(low) STANDIN
#pragma once

extern void* g_targeta1b010;

void Callee931360(void* a_target, void* a_arg);

// Forwards an external pointer and the fourth argument to the callee.
void Functiona1b010(void* a_unused0, void* a_unused1, void* a_unused2, void* a_arg);
