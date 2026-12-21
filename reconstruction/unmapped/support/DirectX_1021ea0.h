// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: CC0-1.0
// DirectX: CRASHLOGGER_PDB(59818@2026.10.24)
// DirectX::GetMetadataFromDDSMemory: CRASHLOGGER_PDB(59818@2026.10.24)
// DecodeDDSHeader: GUESS(low); external helper called at 0x1023a00
#pragma once

#include <cstddef>
#include <cstdint>

class DirectX
{
public:
    static std::int32_t DecodeDDSHeader(const void* source, std::size_t size, std::uint32_t flags, void* metadata, std::size_t* convFlags);  // external
    static std::int32_t GetMetadataFromDDSMemory(const void* source, std::size_t size, std::uint32_t flags, void* metadata);  // compared: 0x1021ea0
};
