// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona1d210, Callee3a8060_a1d210, NativeVMa1d210, Hosta1d210: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa1d210;
class Hosta1d210;

void Callee3a8060_a1d210(Hosta1d210* a_target, std::uint32_t a_arg);

// Forwards the target and zero to the engine callee, ignoring the script VM and stack ID.
void Functiona1d210(NativeVMa1d210* a_vm, std::uint32_t a_stackId, Hosta1d210* a_target);
