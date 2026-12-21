// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond61140, Outd61140, x0, y0, x1, y1: GUESS(low) STANDIN
#pragma once

struct Outd61140
{
    float x0;
    float y0;
    float x1;
    float y1;
};

// Initializes four float fields to (0.0f, 0.0f, 1.0f, 1.0f) and returns the output pointer.
Outd61140* Functiond61140(void* a_unused, Outd61140* a_out);
