// Source exposure: mixed (pinned image listing; member offsets read from the listing).
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none
// TESNPC, Layer3c86b0, Container3c86b0: GUESS(low); stand-in shapes read from the listing offsets
// TESNPC::Function3c86b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Layer3c86b0
{
    std::uint8_t unk00[4];
    std::uint16_t tintIndex;
};

struct Container3c86b0
{
    Layer3c86b0** entries;
    std::uint8_t unk08[8];
    std::uint32_t count;
};

class TESNPC
{
public:
    Layer3c86b0* Function3c86b0(std::uint16_t a_tint);

    std::uint8_t unk00[0x260];
    Container3c86b0* container260;
};
static_assert(offsetof(Layer3c86b0, tintIndex) == 0x4, "tintIndex offset");
static_assert(offsetof(Container3c86b0, count) == 0x10, "count offset");
static_assert(offsetof(TESNPC, container260) == 0x260, "container260 offset");
