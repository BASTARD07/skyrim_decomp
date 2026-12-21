// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona1b040, Callee5ea010_a1b040, g_singleton_a1b040, NativeVMa1b040, NativeTargeta1b040, NativeSingletona1b040: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa1b040;
class NativeTargeta1b040;
class NativeSingletona1b040;

extern NativeSingletona1b040* g_singleton_a1b040;

void Callee5ea010_a1b040(NativeSingletona1b040* a_singleton, NativeTargeta1b040* a_target);

// Forwards the global singleton and target object to the engine callee, ignoring the script VM and stack ID.
void Functiona1b040(NativeVMa1b040* a_vm, std::uint32_t a_stackId, NativeTargeta1b040* a_target);
