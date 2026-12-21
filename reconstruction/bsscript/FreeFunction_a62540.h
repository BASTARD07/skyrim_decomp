// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona62540, Callee3d31f0_a62540, NativeVMa62540, NativeTargeta62540: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa62540;
class NativeTargeta62540;

void Callee3d31f0_a62540(NativeTargeta62540* a_target, std::uint32_t a_value);

// Forwards the target and 32-bit integer argument to the engine callee, ignoring the script VM and stack ID.
void Functiona62540(NativeVMa62540* a_vm, std::uint32_t a_stackId, NativeTargeta62540* a_target, std::uint32_t a_value);
