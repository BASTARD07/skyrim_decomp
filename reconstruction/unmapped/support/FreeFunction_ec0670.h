// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionec0670, Fileec0670, status, handle, SetFilePointerEx, GetLastError, MapErrorec0670: GUESS(low)
#pragma once

struct Fileec0670
{
    int status;
    void* handle;
};

extern "C" __declspec(dllimport) int SetFilePointerEx(void*, long long, long long*, unsigned);
extern "C" __declspec(dllimport) unsigned long GetLastError();
extern "C" int MapErrorec0670(unsigned long error);

int Functionec0670(Fileec0670* file, long long distance, unsigned origin, long long* result);
