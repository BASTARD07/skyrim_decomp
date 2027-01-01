// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned SkyrimSE 1.7.104 binary.
// TlsTagGuard_50b670, LoadBuf_50b670, CellCoord_50b670, Holder_50b670, RawEntry_50b670, PackedEntry_50b670, Function50b670, g_tlsTag_50b670, g_cellSize_50b670, Clear_50b050, FloatToHalf_fde800, Insert_50acd0: GUESS(low) STANDIN
// saved, unk00, offset, unk0c, readFn, unk48, x, y, z, cell, unk0c_f, unk10_f, unk14, unk18, unk1c, id, hx, hy, hz, h3, h4, h5, flags, a_tag, a_self, a_buf, a_dst, a_size, a_count, a_arg4, a_val, a_key, a_entry: GUESS(low) STANDIN
// SPDX-License-Identifier: CC0-1.0
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_tlsTag_50b670;
extern float                            g_cellSize_50b670;

// guess: RAII scope guard that sets and restores the thread-local memory tag.
struct TlsTagGuard_50b670
{
    // guess: saves the current thread-local tag and installs the new tag.
    explicit TlsTagGuard_50b670(std::uint32_t a_tag) : saved(g_tlsTag_50b670)
    {
        g_tlsTag_50b670 = a_tag;
    }

    // guess: restores the previous thread-local tag.
    ~TlsTagGuard_50b670()
    {
        g_tlsTag_50b670 = saved;
    }

    std::uint32_t saved;  // 00
};

struct LoadBuf_50b670
{
    std::uint64_t unk00;   // 00
    std::uint32_t offset;  // 08
    std::uint32_t unk0c;   // 0C
    std::uint32_t (*readFn)(LoadBuf_50b670* a_self, void* a_dst, std::uint32_t a_size, std::uint32_t* a_count, std::uint32_t a_arg4);  // 10
};

struct CellCoord_50b670
{
    std::uint8_t unk00[0x48];  // 00
    std::int16_t x;            // 48
    std::int16_t y;            // 4A
};

struct Holder_50b670
{
    std::uint8_t     unk00[0x78];  // 00
    CellCoord_50b670* cell;        // 78
};

struct RawEntry_50b670
{
    // guess: zero-initializes the position components before reading from the stream.
    RawEntry_50b670() : x(0.0f), y(0.0f), z(0.0f) {}

    float         x;        // 00
    float         y;        // 04
    float         z;        // 08
    float         unk0c_f;  // 0C
    float         unk10_f;  // 10
    std::uint32_t unk14;    // 14
    std::uint32_t unk18;    // 18
    std::uint8_t  unk1c;    // 1C
    std::uint8_t  unk1d[3]; // 1D
};
static_assert(sizeof(RawEntry_50b670) == 0x20, "RawEntry_50b670 size");

struct PackedEntry_50b670
{
    std::uint32_t id;     // 00
    std::uint16_t hx;     // 04
    std::uint16_t hy;     // 06
    std::uint16_t hz;     // 08
    std::uint16_t h5;     // 0A
    std::uint16_t h3;     // 0C
    std::uint16_t h4;     // 0E
    std::uint8_t  flags;  // 10
};

void          Clear_50b050(Holder_50b670* a_self);
std::uint16_t FloatToHalf_fde800(float a_val);
void          Insert_50acd0(Holder_50b670* a_self, std::uint32_t a_key, const PackedEntry_50b670* a_entry);

void Function50b670(Holder_50b670* a_self, LoadBuf_50b670* a_buf);  // compared: 0x50b670
