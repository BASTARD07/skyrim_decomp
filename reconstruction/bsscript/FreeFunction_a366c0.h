// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona366c0, Callee3b4f50_a366c0, NativeVMa366c0, NativeTargeta366c0, NativeArga366c0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa366c0;
class NativeTargeta366c0;
class NativeArga366c0;

void Callee3b4f50_a366c0(NativeTargeta366c0* a_target, NativeArga366c0* a_arg);

// Forwards the target and pointer argument to the engine callee, ignoring the script VM and stack ID.
void Functiona366c0(NativeVMa366c0* a_vm, std::uint32_t a_stackId, NativeTargeta366c0* a_target, NativeArga366c0* a_arg);
