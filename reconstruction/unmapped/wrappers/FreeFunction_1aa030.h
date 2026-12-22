// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1aa030, Callee2e5e10, Callee2e5f10: GUESS(low) STANDIN
#pragma once

void Callee2e5e10(void* a_host);
void Callee2e5f10(void* a_host);

// Dispatches to one of two callees depending on the boolean flag.
void Function1aa030(void* a_host, bool a_flag);
