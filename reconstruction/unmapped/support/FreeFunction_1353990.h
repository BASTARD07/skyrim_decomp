// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1353990, Record1353990, unknown, first, second, third, ClearFirst1353990, ClearSecond1353990, ClearThird1353990, ClearRecord1353990, g_context1353990, g_release1353990: GUESS(low)
#pragma once

struct Record1353990 {
    unsigned char unknown[0x59A8];
    unsigned char first[0x5A8];
    unsigned char second[0x4400];
    unsigned char third[1];
};

void ClearFirst1353990(void* part);
void ClearSecond1353990(void* part);
void ClearThird1353990(void* part);
void ClearRecord1353990(Record1353990* record);
extern void* g_context1353990;
extern void (*g_release1353990)(Record1353990*);

void Function1353990(Record1353990* record);
