// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona2f110, Callee14ef00_a2f110, NativeVMa2f110, NativeTargeta2f110: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa2f110;
class NativeTargeta2f110;

void Callee14ef00_a2f110(NativeTargeta2f110* a_target, std::uint32_t a_value);

// Forwards the target and 32-bit integer argument to the engine callee, ignoring the script VM and stack ID.
void Functiona2f110(NativeVMa2f110* a_vm, std::uint32_t a_stackId, NativeTargeta2f110* a_target, std::uint32_t a_value);
