// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona18b50, Callee29a4d0: GUESS(low) STANDIN
#pragma once

void Callee29a4d0(void* a_arg0, void* a_arg1, void* a_arg2);

// Ignores two leading arguments and forwards the next two arguments with a trailing null.
void Functiona18b50(void* a_unused0, void* a_unused1, void* a_arg0, void* a_arg1);
