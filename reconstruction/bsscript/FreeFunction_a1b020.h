// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona1b020, Callee5e9f70_a1b020, g_singleton_a1b020, NativeVMa1b020, NativeTargeta1b020, NativeSingletona1b020: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa1b020;
class NativeTargeta1b020;
class NativeSingletona1b020;

extern NativeSingletona1b020* g_singleton_a1b020;

void Callee5e9f70_a1b020(NativeSingletona1b020* a_singleton, NativeTargeta1b020* a_target);

// Forwards the global singleton and target object to the engine callee, ignoring the script VM and stack ID.
void Functiona1b020(NativeVMa1b020* a_vm, std::uint32_t a_stackId, NativeTargeta1b020* a_target);
