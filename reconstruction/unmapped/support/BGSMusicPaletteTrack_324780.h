// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSMusicPaletteTrack, BGSMusicPaletteTrack::Create, BGSMusicTrack: CRASHLOGGER_PDB(59818@2026.10.24)
// PaletteLayerSlot, g_paletteMemState, g_paletteMemMgr, InitPaletteMemMgr, ReservePaletteMemBlock: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint32_t g_paletteMemState;
extern std::uint8_t g_paletteMemMgr[];

void InitPaletteMemMgr(void* a_mgr, std::uint32_t* a_state);
void* ReservePaletteMemBlock(void* a_mgr, std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);

struct PaletteLayerSlot
{
    PaletteLayerSlot();
    ~PaletteLayerSlot();

    std::uint8_t unk00[0x18];
};
static_assert(sizeof(PaletteLayerSlot) == 0x18, "PaletteLayerSlot size");

class BGSMusicTrack
{
public:
    BGSMusicTrack();
    virtual ~BGSMusicTrack();

    std::uint8_t unk08[0x18];
};
static_assert(sizeof(BGSMusicTrack) == 0x20, "BGSMusicTrack size");

class BGSMusicPaletteTrack : public BGSMusicTrack
{
public:
    static void* operator new(std::size_t a_size)
    {
        if (g_paletteMemState != 2u) {
            InitPaletteMemMgr(g_paletteMemMgr, &g_paletteMemState);
        }
        return ReservePaletteMemBlock(g_paletteMemMgr, a_size, 0u, false);
    }

    BGSMusicPaletteTrack()
        : BGSMusicTrack()
        , duration(0.0f)
        , fadeOut(0.0f)
        , field80(0u)
        , field88(0u)
    {
        playingIndex[0] = -1;
        playingIndex[1] = -1;
        playingIndex[2] = -1;
    }

    ~BGSMusicPaletteTrack() override;

    BGSMusicPaletteTrack* Create();  // compared: 0x324780

    PaletteLayerSlot layers[3];
    std::int32_t playingIndex[3];
    float duration;
    float fadeOut;
    std::uint8_t unk7C[0x04];
    std::uint64_t field80;
    std::uint64_t field88;
};
static_assert(offsetof(BGSMusicPaletteTrack, layers) == 0x20, "BGSMusicPaletteTrack::layers offset");
static_assert(offsetof(BGSMusicPaletteTrack, playingIndex) == 0x68, "BGSMusicPaletteTrack::playingIndex offset");
static_assert(offsetof(BGSMusicPaletteTrack, duration) == 0x74, "BGSMusicPaletteTrack::duration offset");
static_assert(offsetof(BGSMusicPaletteTrack, field80) == 0x80, "BGSMusicPaletteTrack::field80 offset");
static_assert(offsetof(BGSMusicPaletteTrack, field88) == 0x88, "BGSMusicPaletteTrack::field88 offset");
static_assert(sizeof(BGSMusicPaletteTrack) == 0x90, "BGSMusicPaletteTrack size");
