// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona0d6c0, Callee68c9d0_a0d6c0, NativeVMa0d6c0, NativeTargeta0d6c0, NativeArga0d6c0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa0d6c0;
class NativeTargeta0d6c0;
class NativeArga0d6c0;

void Callee68c9d0_a0d6c0(NativeTargeta0d6c0* a_target, NativeArga0d6c0* a_arg);

// Forwards the target and pointer argument to the engine callee, ignoring the script VM and stack ID.
void Functiona0d6c0(NativeVMa0d6c0* a_vm, std::uint32_t a_stackId, NativeTargeta0d6c0* a_target, NativeArga0d6c0* a_arg);
