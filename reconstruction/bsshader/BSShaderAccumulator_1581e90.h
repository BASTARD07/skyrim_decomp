// Source exposure: mixed (pinned image listing and sibling helpers).
// Code origin: reconstruction from the pinned image listing with the adapted allocation helper credited below.
// BSShaderAccumulator::viewCamera, unknown5C, Function15213e0: GUESS(low); the camera slot and a flag the shadow pass sets
// Adapted bodies: BSShaderAccumulator::operator new (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00680000_o2.cpp:17866, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00680000_o2.cpp:17866 (BSShaderAccumulator operatornew: the class allocation forwarded to the engine allocator)
// BSShaderAccumulator::operator new: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// BSShaderAccumulator, ResetPasses: GUESS(low); the accumulator and its pass reset
#pragma once

#include <cstdint>
#include "CullBound_10dfb0.h"

class NiCamera;

class BSShaderAccumulator : public NiRefCounted
{
public:
    explicit BSShaderAccumulator(std::uint32_t a_mode);
    static void* operator new(std::size_t a_size) throw() { return AllocateGameObject(a_size); }
    void AccumulateSceneGraph(NiAVObject* a_root, bool a_filter);
    void ResetPasses();
    void Function15213e0(std::uint32_t a_flag);

    NiCamera* viewCamera;  // 10
    std::uint8_t unknown18[0x5C - 0x18];
    bool unknown5C;  // 5C
    std::uint8_t unknown5D[0x12C - 0x5D];
    bool unk12C;  // 12C
    bool unk12D;  // 12D
    bool unk12E;  // 12E
    std::uint8_t unknown12F[0x148 - 0x12F];
    const void* unk148;  // 148
    std::uint32_t unk150;  // 150
    std::uint8_t unknown154[0x160 - 0x154];
    std::uint32_t passIndex;  // 160
    std::uint32_t passMask;  // 164
    std::uint32_t unk168;  // 168
    std::uint8_t unknown16C[0x180 - 0x16C];
};
static_assert(sizeof(BSShaderAccumulator) == 0x180, "BSShaderAccumulator size");
