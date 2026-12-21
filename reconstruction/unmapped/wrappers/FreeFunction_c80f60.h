// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionc80f60, Interfacec80f60: GUESS(low) STANDIN
#pragma once

struct Interfacec80f60
{
    virtual void Slot000();
    virtual void Slot001(void* a_arg0, void* a_arg1);
};

// Dispatches a virtual slot on the fourth argument forwarding the first two arguments.
void Functionc80f60(void* a_arg0, void* a_arg1, void* a_unused, Interfacec80f60* a_target);
