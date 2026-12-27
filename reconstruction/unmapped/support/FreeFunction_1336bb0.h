// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// bnet_bundle_dtor_1336bb0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <cmath>

struct bnet_bundle_dtor_1336bb0_State {
    std::uint8_t gap_0[0x4];
    char field_4;
    std::uint8_t gap_5[0x7];
    char field_c;
    std::uint8_t gap_d[0xb];
    char field_18;
    std::uint8_t gap_19[0xf];
    char field_28;
    std::uint8_t gap_29[0xf];
    char field_38;
    std::uint8_t gap_39[0x117];
    char field_150;
};

using bnet_bundle_dtor_1336bb0_Cleanup = void (*)(void*);

extern "C" void bnet_bundle_dtor_1336bb0(bnet_bundle_dtor_1336bb0_State* state) noexcept;
