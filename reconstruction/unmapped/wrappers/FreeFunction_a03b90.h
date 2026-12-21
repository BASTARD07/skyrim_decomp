// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona03b90, Callee6cc910_a03b90, NativeVMa03b90, Hosta03b90: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa03b90;
class Hosta03b90;

void Callee6cc910_a03b90(Hosta03b90* a_target, bool a_arg);

// Forwards the target and a constant boolean flag to the engine callee, ignoring the script VM and stack ID.
void Functiona03b90(NativeVMa03b90* a_vm, std::uint32_t a_stackId, Hosta03b90* a_target);
