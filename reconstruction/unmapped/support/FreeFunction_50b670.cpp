// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned SkyrimSE 1.7.104 binary.
// SPDX-License-Identifier: CC0-1.0
// 0x50b670 Function50b670
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
#include "FreeFunction_50b670.h"

namespace {
// guess: reads a fixed-size record from the load buffer and advances its byte offset.
inline void Read_50b670(LoadBuf_50b670* a_buf, void* a_dst, std::uint32_t a_size)
{
    std::uint32_t count = 1;
    a_buf->offset += a_buf->readFn(a_buf, a_dst, a_size, &count, 1);
}
}  // namespace

// guess: loads cell-relative packed entries from a save buffer under the thread-local memory tag.
void Function50b670(Holder_50b670* a_self, LoadBuf_50b670* a_buf)
{
    TlsTagGuard_50b670 guard(0x57u);
    Clear_50b050(a_self);

    std::uint32_t groupCount = 0;
    Read_50b670(a_buf, &groupCount, sizeof(groupCount));

    for (std::uint32_t i = 0; i < groupCount; ++i) {
        std::uint32_t key;
        Read_50b670(a_buf, &key, sizeof(key));

        std::uint32_t entryCount;
        Read_50b670(a_buf, &entryCount, sizeof(entryCount));

        for (std::uint32_t j = 0; j < entryCount; ++j) {
            RawEntry_50b670 raw;
            Read_50b670(a_buf, &raw, sizeof(raw));

            const CellCoord_50b670* const cell = a_self->cell;
            const std::int32_t cx = cell->x;
            const std::int32_t cy = cell->y;
            const float cellY = static_cast<float>(cy) * g_cellSize_50b670;
            const float cellX = static_cast<float>(cx) * g_cellSize_50b670;
            raw.x -= cellX;
            raw.y -= cellY;

            PackedEntry_50b670 packed;
            packed.hx = FloatToHalf_fde800(raw.x);
            packed.hy = FloatToHalf_fde800(raw.y);
            packed.hz = FloatToHalf_fde800(raw.z);
            packed.h3 = FloatToHalf_fde800(raw.unk10_f);
            packed.h4 = FloatToHalf_fde800(1.0f);
            packed.h5 = FloatToHalf_fde800(raw.unk0c_f);
            packed.id = raw.unk14 & 0xFFFFFFu;
            packed.flags = static_cast<std::uint8_t>((packed.flags & 0xF8u) | (raw.unk1c & 1u));

            Insert_50acd0(a_self, key, &packed);
        }
    }
}
