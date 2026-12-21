// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1043e40, Callee103b290: GUESS(low) STANDIN
#pragma once

void Callee103b290(void* a_first, bool a_flag, void* a_second);

// Inserts a true flag between two pointer arguments and forwards to the callee.
void Function1043e40(void* a_first, void* a_second);
