// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Original reconstruction for 0x427600 from the pinned image listing.
// ArrowProjectile, ArrowProjectile::GetStartingAngle: CRASHLOGGER_PDB(59818@2026.10.24)
// StreamObject, StreamTransferFn, Read, position, transfer, stream, unk00, buffer, elemSize, count: GUESS(low)
#pragma once

#include <cstdint>

struct StreamObject;
using StreamTransferFn = std::uint32_t (*)(StreamObject*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);

struct StreamObject
{
    inline std::uint32_t Read(void* buffer, std::uint32_t bytes, std::uint32_t* componentSizes, std::uint32_t numComponents)
    {
        std::uint32_t bytesRead = transfer(this, buffer, bytes, componentSizes, numComponents);
        position += bytesRead;
        return bytesRead;
    }

    std::uint8_t unk00[0x8];
    std::uint32_t position;
    StreamTransferFn transfer;
};

class ArrowProjectile
{
public:
    bool GetStartingAngle(void* buffer, std::uint32_t elemSize, std::uint32_t count);

    std::uint8_t unk00[0x50];
    StreamObject* stream;
};
