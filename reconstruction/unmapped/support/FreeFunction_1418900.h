// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1418900, Wrapper_1418900, context, Block_1418900, words, Dispatch_1418900: GUESS(low)
#pragma once

struct Wrapper_1418900
{
    void* context;
};

struct Block_1418900
{
    unsigned words[4];
};

extern "C" void Dispatch_1418900(void* context, void* output, void* a, void* b,
    void* c, Block_1418900 block, void* d, void* e);

void* Function1418900(Wrapper_1418900* wrapper, void* output, void* a, void* b,
    void* c, Block_1418900 block, void* d, void* e);
