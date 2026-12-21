// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// NiPSysSphericalCollider: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysSphericalCollider::LoadBinary_140D21490: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysCollider, NiStream, NiBinaryStream, radius, fileVersion, istr, readFn, pos: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct NiBinaryStream
{
    using ReadFn = std::uint32_t (*)(NiBinaryStream* self, void* buffer,
        std::uint32_t totalBytes, std::uint32_t* componentSizes, std::uint32_t numComponents);

    std::uint8_t pad00[0x08];  // 00
    std::uint32_t position;    // 08
    std::uint32_t pad0C;       // 0C
    ReadFn readFn;             // 10
};
static_assert(offsetof(NiBinaryStream, position) == 0x08, "position offset");
static_assert(offsetof(NiBinaryStream, readFn) == 0x10, "readFn offset");

class NiStream
{
public:
    void ReadLinkID();  // external

    std::uint8_t pad00[0x100];    // 000
    std::uint32_t fileVersion;    // 100
    std::uint8_t pad104[0x194];   // 104
    NiBinaryStream* istr;         // 298
};
static_assert(offsetof(NiStream, fileVersion) == 0x100, "fileVersion offset");
static_assert(offsetof(NiStream, istr) == 0x298, "istr offset");

class NiPSysCollider
{
public:
    virtual ~NiPSysCollider();
    void LoadBinary(NiStream& stream);  // external

    std::uint8_t pad08[0x40];  // 08
};
static_assert(sizeof(NiPSysCollider) == 0x48, "NiPSysCollider size");

class NiPSysSphericalCollider : public NiPSysCollider
{
public:
    void LoadBinary_140D21490(NiStream& stream);  // compared: 0xfba260

    float radius;  // 48
};
static_assert(offsetof(NiPSysSphericalCollider, radius) == 0x48, "radius offset");
