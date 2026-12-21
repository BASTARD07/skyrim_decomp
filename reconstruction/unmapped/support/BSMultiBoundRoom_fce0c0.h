// Source exposure: binary-analysis (pinned image listing and CrashLogger PDB name map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSMultiBoundRoom::QPointWithin_140D33E40: CRASHLOGGER_PDB(59818@2026.10.24)
// BSMultiBoundRoom, RoomBoundHostfce0c0, RoomListNodefce0c0, NiPoint3fce0c0, bound, nestedHead, nestedCount, next, item, unk00, unk08, unk130, unk170, CheckPoint: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3fce0c0 {
    float x;
    float y;
    float z;
};

struct RoomBoundHostfce0c0 {
    const void* const* vftable;

    inline bool CheckPoint(const NiPoint3fce0c0& a_point) const
    {
        using Fn = bool (*)(const RoomBoundHostfce0c0*, const NiPoint3fce0c0&);
        return reinterpret_cast<Fn>(vftable[0x128 / 8])(this, a_point);
    }
};

struct RoomListNodefce0c0 {
    RoomListNodefce0c0*  next;   // 00
    std::uint8_t         unk08[0x8];
    RoomBoundHostfce0c0* item;   // 10
};
static_assert(offsetof(RoomListNodefce0c0, next) == 0x0, "RoomListNodefce0c0::next");
static_assert(offsetof(RoomListNodefce0c0, item) == 0x10, "RoomListNodefce0c0::item");

class BSMultiBoundRoom
{
public:
    bool QPointWithin_140D33E40(const NiPoint3fce0c0& a_point) const;  // compared: 0xfce0c0

    std::uint8_t         unk00[0x128];
    RoomBoundHostfce0c0* bound;        // 128
    std::uint8_t         unk130[0x38];
    RoomListNodefce0c0*  nestedHead;   // 168
    std::uint8_t         unk170[0x08];
    std::uint32_t        nestedCount;  // 178
};
static_assert(offsetof(BSMultiBoundRoom, bound) == 0x128, "BSMultiBoundRoom::bound");
static_assert(offsetof(BSMultiBoundRoom, nestedHead) == 0x168, "BSMultiBoundRoom::nestedHead");
static_assert(offsetof(BSMultiBoundRoom, nestedCount) == 0x178, "BSMultiBoundRoom::nestedCount");
