// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione7c8f0, Hoste7c8f0, field00, Calleee7c900: GUESS(low) STANDIN
#pragma once

struct Hoste7c8f0
{
    void* field00;
};

void Calleee7c900(Hoste7c8f0* a_host, void* a_zero, void* a_field, void* a_arg);

// Forwards the host, null, the host initial pointer field, and the second argument to the callee.
void Functione7c8f0(Hoste7c8f0* a_host, void* a_arg);
