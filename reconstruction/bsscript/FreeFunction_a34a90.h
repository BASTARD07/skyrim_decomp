// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona34a90, Callee759680_a34a90, g_singleton_a34a90, NativeVMa34a90, NativeTargeta34a90, NativeSingletona34a90: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa34a90;
class NativeTargeta34a90;
class NativeSingletona34a90;

extern NativeSingletona34a90* g_singleton_a34a90;

void Callee759680_a34a90(NativeSingletona34a90* a_singleton, NativeTargeta34a90* a_target);

// Forwards the global singleton and target object to the engine callee, ignoring the script VM and stack ID.
void Functiona34a90(NativeVMa34a90* a_vm, std::uint32_t a_stackId, NativeTargeta34a90* a_target);
