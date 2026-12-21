// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1021ea0 DirectX::GetMetadataFromDDSMemory
// Adapted bodies: none
#include "DirectX_1021ea0.h"

namespace {
constexpr std::int32_t kInvalidArg = static_cast<std::int32_t>(0x80070057u);
}  // namespace

std::int32_t DirectX::GetMetadataFromDDSMemory(const void* source, std::size_t size, std::uint32_t flags, void* metadata)
{
    if (!source || !size) {
        return kInvalidArg;
    }
    return DecodeDDSHeader(source, size, flags, metadata, nullptr);
}
