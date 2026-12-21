// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona300c0, Callee320210_a300c0, NativeVMa300c0, NativeTargeta300c0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa300c0;
class NativeTargeta300c0;

void Callee320210_a300c0(NativeTargeta300c0* a_target, std::uint32_t a_value);

// Forwards the target and 32-bit integer argument to the engine callee, ignoring the script VM and stack ID.
void Functiona300c0(NativeVMa300c0* a_vm, std::uint32_t a_stackId, NativeTargeta300c0* a_target, std::uint32_t a_value);
