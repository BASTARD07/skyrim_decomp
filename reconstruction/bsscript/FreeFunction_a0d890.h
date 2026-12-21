// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona0d890, Callee687cd0_a0d890, NativeVMa0d890, NativeTargeta0d890: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa0d890;
class NativeTargeta0d890;

void Callee687cd0_a0d890(NativeTargeta0d890* a_target, bool a_flag);

// Forwards the target and boolean argument to the engine callee, ignoring the script VM and stack ID.
void Functiona0d890(NativeVMa0d890* a_vm, std::uint32_t a_stackId, NativeTargeta0d890* a_target, bool a_flag);
