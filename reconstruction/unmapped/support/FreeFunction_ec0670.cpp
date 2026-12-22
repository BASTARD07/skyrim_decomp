// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xec0670 Functionec0670
// Adapted bodies: none.
#include "FreeFunction_ec0670.h"

// Seek an open file and return its new position on success.
int Functionec0670(Fileec0670* file, long long distance, unsigned origin, long long* result)
{
    if (file->status >= 0) {
        long long position = 0;
        if (!SetFilePointerEx(file->handle, distance, &position, origin))
            return MapErrorec0670(GetLastError());

        *result = position;
        return 0;
    }
    return 7;
}
