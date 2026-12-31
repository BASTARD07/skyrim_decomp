// Source exposure: mixed (pinned image listing, sibling allocation helper and CrashLogger PDB layout).
// Code origin: reconstruction from the pinned image listing with the adapted allocation helper credited below.
// NiCamera: GUESS(low); the camera transform and projection used by shadow passes
// NiViewport: GUESS(low); the four edges of the viewport
// NiCamera size, frustum and viewport offsets: CRASHLOGGER_PDB(59818@2026.10.24)
// NiCamera::operator new: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Adapted bodies: NiCamera::operator new (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00680000_o2.cpp:17866, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00660000_o2.cpp:35868 (NiCamera operator new: the class allocation forwarded to the engine allocator)
#pragma once

#include <cstdint>
#include "NiFrustum.h"
#include "CullBound_10dfb0.h"

struct NiViewport
{
    float left;  // 00
    float right;  // 04
    float top;  // 08
    float bottom;  // 0C
};

class NiCamera : public NiRefCounted
{
public:
    NiCamera();
    static void* operator new(std::size_t a_size) throw() { return AllocateGameObject(a_size); }
    void SetFrustum(const NiFrustum& a_frustum);
    void UpdateObjectUpwards(UpdateTimeFlags* a_data);

    std::uint8_t unknown10[0x48 - 0x10];
    NiMatrix3 worldRotate;  // 48
    NiPoint3 worldTranslate;  // 6C
    std::uint8_t unknown78[0xA0 - 0x78];
    NiPoint3 worldPosition;  // A0
    std::uint8_t unknownAC[0x150 - 0xAC];
    NiFrustum frustum;  // 150
    std::uint8_t unknown16C[0x174 - 0x16C];
    NiViewport viewport;  // 174
    float unk184;  // 184
};
static_assert(sizeof(NiCamera) == 0x188, "NiCamera size");
