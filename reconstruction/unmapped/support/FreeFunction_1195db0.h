// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// State_1195db0, unknown, status, position, Stream_1195db0, Operations_1195db0, other, seek, operations, state, Function1195db0, stream: GUESS(low)
#pragma once

struct State_1195db0 {
    char unknown[0x6c];
    int status;
    int position;
};

struct Stream_1195db0;
struct Operations_1195db0 {
    void (*other[14])();
    int (*seek)(Stream_1195db0*, int, int);
};

struct Stream_1195db0 {
    Operations_1195db0* operations;
    void* unknown;
    State_1195db0* state;
};

int Function1195db0(Stream_1195db0* stream);
