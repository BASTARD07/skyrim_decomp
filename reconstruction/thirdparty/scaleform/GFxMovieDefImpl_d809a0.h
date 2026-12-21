// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: CC0-1.0
// GFxMovieDefImpl: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieDefImpl::GetMetadata: CRASHLOGGER_PDB(59818@2026.10.24)
// MovieDefBindData, MovieDataDef, MovieDataDefData: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieDefImpl
{
public:
    struct MovieDataDefData
    {
        std::uint8_t pad00[0xC8];  // 00
        const void* metadata;      // C8
        std::uint32_t metadataSize; // D0
    };

    struct MovieDataDef
    {
        std::uint8_t pad00[0x40];    // 00
        MovieDataDefData* data;      // 40
    };

    struct MovieDefBindData
    {
        std::uint8_t pad00[0x18];  // 00
        MovieDataDef* dataDef;     // 18
    };

    std::uint32_t GetMetadata(void* a_buffer, std::uint32_t a_buffSize) const;  // compared: 0xd809a0

    std::uint8_t pad00[0x38];     // 00
    MovieDefBindData* bindData;   // 38
};
static_assert(offsetof(GFxMovieDefImpl::MovieDataDefData, metadata) == 0xC8, "metadata offset");
static_assert(offsetof(GFxMovieDefImpl::MovieDataDefData, metadataSize) == 0xD0, "metadataSize offset");
static_assert(offsetof(GFxMovieDefImpl::MovieDataDef, data) == 0x40, "data offset");
static_assert(offsetof(GFxMovieDefImpl::MovieDefBindData, dataDef) == 0x18, "dataDef offset");
static_assert(offsetof(GFxMovieDefImpl, bindData) == 0x38, "bindData offset");
