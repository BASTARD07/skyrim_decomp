// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona2ae60, Targeta2ae60, g_targeta2ae60, Callee7419f0: GUESS(low) STANDIN
#pragma once

struct Targeta2ae60;

extern Targeta2ae60* g_targeta2ae60;

void Callee7419f0(Targeta2ae60* a_target, bool a_flag);

// Forwards a global pointer and boolean argument to the callee.
void Functiona2ae60(void* a_unused0, void* a_unused1, void* a_unused2, bool a_flag);
