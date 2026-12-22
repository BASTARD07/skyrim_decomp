// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PathingRequest, PathingRequestFly: EXE_RTTI
// unk08, unk100, unk108, unk110, unk114, unk118, unk11C, unk120: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

// The base; its own layout is not spelled out.
class PathingRequest
{
public:
    PathingRequest(const PathingRequest& a_rhs, void* a_arg2, void* a_arg3);
    virtual ~PathingRequest();

    std::uint8_t unk08[0xF8];  // 08
};

class PathingRequestFly : public PathingRequest
{
public:
    PathingRequestFly(const PathingRequestFly& a_rhs, void* a_arg2, void* a_arg3);
    ~PathingRequestFly() override;

    std::uint32_t unk100;  // 100
    void*         unk108;  // 108
    std::uint32_t unk110;  // 110
    std::uint8_t  unk114;  // 114
    std::uint32_t unk118;  // 118
    std::uint32_t unk11C;  // 11C
    std::uint8_t  unk120;  // 120
};
