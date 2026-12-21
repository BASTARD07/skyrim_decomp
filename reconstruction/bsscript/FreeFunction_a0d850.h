// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona0d850, Callee675540_a0d850, NativeVMa0d850, NativeTargeta0d850: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa0d850;
class NativeTargeta0d850;

void Callee675540_a0d850(NativeTargeta0d850* a_target, bool a_flag);

// Forwards the target and boolean argument to the engine callee, ignoring the script VM and stack ID.
void Functiona0d850(NativeVMa0d850* a_vm, std::uint32_t a_stackId, NativeTargeta0d850* a_target, bool a_flag);
