// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona0d8d0, Callee6a0380_a0d8d0, NativeVMa0d8d0, NativeTargeta0d8d0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa0d8d0;
class NativeTargeta0d8d0;

void Callee6a0380_a0d8d0(NativeTargeta0d8d0* a_target, bool a_flag);

// Forwards the target and boolean argument to the engine callee, ignoring the script VM and stack ID.
void Functiona0d8d0(NativeVMa0d8d0* a_vm, std::uint32_t a_stackId, NativeTargeta0d8d0* a_target, bool a_flag);
