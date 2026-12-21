// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona34a30, Callee7593c0_a34a30, g_singleton_a34a30, NativeVMa34a30, NativeTargeta34a30, NativeSingletona34a30: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa34a30;
class NativeTargeta34a30;
class NativeSingletona34a30;

extern NativeSingletona34a30* g_singleton_a34a30;

void Callee7593c0_a34a30(NativeSingletona34a30* a_singleton, NativeTargeta34a30* a_target);

// Forwards the global singleton and target object to the engine callee, ignoring the script VM and stack ID.
void Functiona34a30(NativeVMa34a30* a_vm, std::uint32_t a_stackId, NativeTargeta34a30* a_target);
