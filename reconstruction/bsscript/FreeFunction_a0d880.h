// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona0d880, Callee67eab0_a0d880, NativeVMa0d880, NativeTargeta0d880, NativeArga0d880: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa0d880;
class NativeTargeta0d880;
class NativeArga0d880;

void Callee67eab0_a0d880(NativeTargeta0d880* a_target, NativeArga0d880* a_arg);

// Forwards the target and pointer argument to the engine callee, ignoring the script VM and stack ID.
void Functiona0d880(NativeVMa0d880* a_vm, std::uint32_t a_stackId, NativeTargeta0d880* a_target, NativeArga0d880* a_arg);
