// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona300f0, Callee320650_a300f0, NativeVMa300f0, NativeTargeta300f0, NativeArga300f0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa300f0;
class NativeTargeta300f0;
class NativeArga300f0;

void Callee320650_a300f0(NativeTargeta300f0* a_target, NativeArga300f0* a_arg);

// Forwards the target and pointer argument to the engine callee, ignoring the script VM and stack ID.
void Functiona300f0(NativeVMa300f0* a_vm, std::uint32_t a_stackId, NativeTargeta300f0* a_target, NativeArga300f0* a_arg);
