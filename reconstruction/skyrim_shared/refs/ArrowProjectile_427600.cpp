// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Original reconstruction for 0x427600 from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x427600 ArrowProjectile::GetStartingAngle
#include "ArrowProjectile_427600.h"

// Reads a sequence of elements from the underlying stream and returns whether all bytes were read.
bool ArrowProjectile::GetStartingAngle(void* buffer, std::uint32_t elemSize, std::uint32_t count)
{
    StreamObject* s = stream;
    if (s)
    {
        std::uint32_t totalBytes = elemSize * count;
        std::uint32_t componentSize = elemSize;
        std::uint32_t processed;
        if (elemSize == 1 || elemSize == 2 || elemSize == 4)
        {
            processed = s->Read(buffer, totalBytes, &componentSize, 1);
        }
        else
        {
            componentSize = (elemSize & 3) ? 1 : 4;
            processed = s->Read(buffer, totalBytes, &componentSize, 1);
        }
        return totalBytes == processed;
    }
    return false;
}
