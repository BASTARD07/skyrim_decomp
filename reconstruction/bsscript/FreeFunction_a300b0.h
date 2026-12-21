// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona300b0, Callee320480_a300b0, NativeVMa300b0, NativeTargeta300b0, NativeArga300b0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa300b0;
class NativeTargeta300b0;
class NativeArga300b0;

void Callee320480_a300b0(NativeTargeta300b0* a_target, NativeArga300b0* a_arg);

// Forwards the target and pointer argument to the engine callee, ignoring the script VM and stack ID.
void Functiona300b0(NativeVMa300b0* a_vm, std::uint32_t a_stackId, NativeTargeta300b0* a_target, NativeArga300b0* a_arg);
