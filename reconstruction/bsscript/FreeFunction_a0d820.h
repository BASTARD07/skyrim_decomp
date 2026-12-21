// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona0d820, Callee69df90_a0d820, NativeVMa0d820, NativeTargeta0d820, NativeArga0d820: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa0d820;
class NativeTargeta0d820;
class NativeArga0d820;

void Callee69df90_a0d820(NativeTargeta0d820* a_target, NativeArga0d820* a_arg);

// Forwards the target and pointer argument to the engine callee, ignoring the script VM and stack ID.
void Functiona0d820(NativeVMa0d820* a_vm, std::uint32_t a_stackId, NativeTargeta0d820* a_target, NativeArga0d820* a_arg);
