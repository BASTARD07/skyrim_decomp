// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// NiPSysPlanarCollider, NiPSysPlanarCollider::LoadBinary_140D1D370, NiPSysCollider, NiStream, NiBinaryStream, NiPoint3: CRASHLOGGER_PDB(59818@2026.10.24)
// ReadFn, ReadValue, LoadLinkID, LoadBinary, unk00, position, unk0C, readFn, binaryStream, x, y, z, unk08, width, height, xAxis, yAxis: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiBinaryStream
{
public:
    using ReadFn = std::uint32_t (*)(
        NiBinaryStream* a_stream,
        void* a_buffer,
        std::uint32_t a_bytes,
        const std::uint32_t* a_componentSizes,
        std::uint32_t a_numComponents);

    template <class T>
    void ReadValue(T* a_value)
    {
        std::uint32_t componentSize = sizeof(T);
        position += readFn(this, a_value, sizeof(T), &componentSize, 1);
    }

    std::uint8_t unk00[0x08];  // 0x00
    std::uint32_t position;    // 0x08
    std::uint32_t unk0C;       // 0x0C
    ReadFn readFn;             // 0x10
};
static_assert(offsetof(NiBinaryStream, position) == 0x08, "position offset");
static_assert(offsetof(NiBinaryStream, readFn) == 0x10, "readFn offset");

class NiStream
{
public:
    void LoadLinkID();

    std::uint8_t unk00[0x298];     // 0x000
    NiBinaryStream* binaryStream;  // 0x298
};
static_assert(offsetof(NiStream, binaryStream) == 0x298, "binaryStream offset");

struct NiPoint3
{
    void LoadBinary(NiStream& a_stream);

    float x;  // 0x00
    float y;  // 0x04
    float z;  // 0x08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

class NiPSysCollider
{
public:
    virtual ~NiPSysCollider();
    void LoadBinary(NiStream& a_stream);

    std::uint8_t unk08[0x40];  // 0x08
};
static_assert(sizeof(NiPSysCollider) == 0x48, "NiPSysCollider size");

class NiPSysPlanarCollider : public NiPSysCollider
{
public:
    void LoadBinary(NiStream& a_stream);  // compared: 0xfb5ae0

    float width;     // 0x48
    float height;    // 0x4C
    NiPoint3 xAxis;  // 0x50
    NiPoint3 yAxis;  // 0x5C
};
static_assert(offsetof(NiPSysPlanarCollider, width) == 0x48, "width offset");
static_assert(offsetof(NiPSysPlanarCollider, height) == 0x4C, "height offset");
static_assert(offsetof(NiPSysPlanarCollider, xAxis) == 0x50, "xAxis offset");
static_assert(offsetof(NiPSysPlanarCollider, yAxis) == 0x5C, "yAxis offset");
