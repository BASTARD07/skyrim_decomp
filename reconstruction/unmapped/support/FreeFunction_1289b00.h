// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Record_1289b00, base, middle, tail, ReleaseTail_1289b00, ReleaseMiddle_1289b00, ReleaseBase_1289b00, Function1289b00, first, last: GUESS(low)
#pragma once

struct Record_1289b00 {
    char base[0x150];
    char middle[0x10];
    char tail[0x18];
};

extern "C" void ReleaseTail_1289b00(void*);
extern "C" void ReleaseMiddle_1289b00(void*);
extern "C" void ReleaseBase_1289b00(Record_1289b00*);

void Function1289b00(void*, Record_1289b00* first, Record_1289b00* last);
