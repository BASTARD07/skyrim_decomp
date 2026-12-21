// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona34ab0, Callee7595e0_a34ab0, g_singleton_a34ab0, NativeVMa34ab0, NativeTargeta34ab0, NativeSingletona34ab0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa34ab0;
class NativeTargeta34ab0;
class NativeSingletona34ab0;

extern NativeSingletona34ab0* g_singleton_a34ab0;

void Callee7595e0_a34ab0(NativeSingletona34ab0* a_singleton, NativeTargeta34ab0* a_target);

// Forwards the global singleton and target object to the engine callee, ignoring the script VM and stack ID.
void Functiona34ab0(NativeVMa34ab0* a_vm, std::uint32_t a_stackId, NativeTargeta34ab0* a_target);
