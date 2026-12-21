// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd809a0 GFxMovieDefImpl::GetMetadata
// Adapted bodies: none
#include "GFxMovieDefImpl_d809a0.h"

#include <cstring>

std::uint32_t GFxMovieDefImpl::GetMetadata(void* a_buffer, std::uint32_t a_buffSize) const
{
    const MovieDataDefData* data = bindData->dataDef->data;
    std::uint32_t size = data->metadataSize;
    if (a_buffer) {
        if (a_buffSize < size) {
            size = a_buffSize;
        }
        if (data->metadata) {
            std::memcpy(a_buffer, data->metadata, size);
        }
    }
    return size;
}
