// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona0d4b0, Callee688fb0_a0d4b0, NativeVMa0d4b0, NativeTargeta0d4b0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa0d4b0;
class NativeTargeta0d4b0;

void Callee688fb0_a0d4b0(NativeTargeta0d4b0* a_target, bool a_flag);

// Forwards the target and boolean argument to the engine callee, ignoring the script VM and stack ID.
void Functiona0d4b0(NativeVMa0d4b0* a_vm, std::uint32_t a_stackId, NativeTargeta0d4b0* a_target, bool a_flag);
