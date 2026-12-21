// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function9fded0, Callee5bb3b0_9fded0, NativeVM9fded0, Host9fded0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVM9fded0;
class Host9fded0;

void Callee5bb3b0_9fded0(Host9fded0* a_target, std::uint32_t a_arg);

// Forwards the target and zero to the engine callee, ignoring the script VM and stack ID.
void Function9fded0(NativeVM9fded0* a_vm, std::uint32_t a_stackId, Host9fded0* a_target);
