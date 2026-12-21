// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona62610, Callee3d0740_a62610, NativeVMa62610, NativeTargeta62610: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa62610;
class NativeTargeta62610;

void Callee3d0740_a62610(NativeTargeta62610* a_target, bool a_flag);

// Forwards the target and boolean argument to the engine callee, ignoring the script VM and stack ID.
void Functiona62610(NativeVMa62610* a_vm, std::uint32_t a_stackId, NativeTargeta62610* a_target, bool a_flag);
