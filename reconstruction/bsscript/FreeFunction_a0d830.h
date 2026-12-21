// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona0d830, Callee6d4260_a0d830, NativeVMa0d830, NativeTargeta0d830, NativeArga0d830: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa0d830;
class NativeTargeta0d830;
class NativeArga0d830;

void Callee6d4260_a0d830(NativeTargeta0d830* a_target, NativeArga0d830* a_arg);

// Forwards the target and pointer argument to the engine callee, ignoring the script VM and stack ID.
void Functiona0d830(NativeVMa0d830* a_vm, std::uint32_t a_stackId, NativeTargeta0d830* a_target, NativeArga0d830* a_arg);
