// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona34a70, Callee759490_a34a70, g_singleton_a34a70, NativeVMa34a70, NativeTargeta34a70, NativeSingletona34a70: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa34a70;
class NativeTargeta34a70;
class NativeSingletona34a70;

extern NativeSingletona34a70* g_singleton_a34a70;

void Callee759490_a34a70(NativeSingletona34a70* a_singleton, NativeTargeta34a70* a_target);

// Forwards the global singleton and target object to the engine callee, ignoring the script VM and stack ID.
void Functiona34a70(NativeVMa34a70* a_vm, std::uint32_t a_stackId, NativeTargeta34a70* a_target);
