// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona0d8c0, Callee6c7c50_a0d8c0, NativeVMa0d8c0, NativeTargeta0d8c0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa0d8c0;
class NativeTargeta0d8c0;

void Callee6c7c50_a0d8c0(NativeTargeta0d8c0* a_target, bool a_flag);

// Forwards the target and boolean argument to the engine callee, ignoring the script VM and stack ID.
void Functiona0d8c0(NativeVMa0d8c0* a_vm, std::uint32_t a_stackId, NativeTargeta0d8c0* a_target, bool a_flag);
