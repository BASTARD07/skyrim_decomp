// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona0d500, Callee6ca140_a0d500, NativeVMa0d500, NativeTargeta0d500: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa0d500;
class NativeTargeta0d500;

void Callee6ca140_a0d500(NativeTargeta0d500* a_target, bool a_flag);

// Forwards the target and boolean argument to the engine callee, ignoring the script VM and stack ID.
void Functiona0d500(NativeVMa0d500* a_vm, std::uint32_t a_stackId, NativeTargeta0d500* a_target, bool a_flag);
