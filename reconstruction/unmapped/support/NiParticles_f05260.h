// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// NiParticles: CRASHLOGGER_PDB(59818@2026.10.24)
// NiParticlesBinaryStream, NiParticlesStream, NiParticlesGeometryBase, SaveBinary, SaveLinkID, WriteUInt16, position08, writeFn18, binaryStream2A0, field158, field160, field162, field164, field166, unk00, unk08, unk0C, Slot00..Slot11: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiParticlesBinaryStream
{
    using WriteFn = std::uint32_t (*)(
        NiParticlesBinaryStream* a_self,
        const void*              a_buffer,
        std::uint32_t            a_totalBytes,
        std::uint32_t*           a_elemSizes,
        std::uint32_t            a_elemCount);

    std::uint8_t  unk00[0x08];  // 00
    std::uint32_t position08;   // 08
    std::uint32_t unk0C;        // 0C
    std::uint8_t  unk10[0x08];  // 10
    WriteFn       writeFn18;    // 18
};
static_assert(offsetof(NiParticlesBinaryStream, position08) == 0x08, "NiParticlesBinaryStream::position08 offset");
static_assert(offsetof(NiParticlesBinaryStream, writeFn18) == 0x18, "NiParticlesBinaryStream::writeFn18 offset");

class NiParticlesStream
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void SaveLinkID(void* a_object);  // 60

    std::uint8_t             unk08[0x298];     // 008
    NiParticlesBinaryStream* binaryStream2A0;  // 2A0
};
static_assert(offsetof(NiParticlesStream, binaryStream2A0) == 0x2A0, "NiParticlesStream::binaryStream2A0 offset");

class NiParticlesGeometryBase
{
public:
    void SaveBinary(NiParticlesStream* a_stream);  // external: 0xefc400

    std::uint8_t unk00[0x158];  // 000
};
static_assert(sizeof(NiParticlesGeometryBase) == 0x158, "NiParticlesGeometryBase size");

// Particle geometry node that serializes its four 16-bit attributes and linked object to a NIF stream.
class NiParticles : public NiParticlesGeometryBase
{
public:
    void SaveBinary(NiParticlesStream* a_stream);  // compared: 0xf05260

    void*         field158;  // 158
    std::uint16_t field160;  // 160
    std::uint16_t field162;  // 162
    std::uint16_t field164;  // 164
    std::uint16_t field166;  // 166
};
static_assert(offsetof(NiParticles, field158) == 0x158, "NiParticles::field158 offset");
static_assert(offsetof(NiParticles, field160) == 0x160, "NiParticles::field160 offset");
static_assert(offsetof(NiParticles, field162) == 0x162, "NiParticles::field162 offset");
static_assert(offsetof(NiParticles, field164) == 0x164, "NiParticles::field164 offset");
static_assert(offsetof(NiParticles, field166) == 0x166, "NiParticles::field166 offset");

inline void WriteUInt16(NiParticlesBinaryStream* a_buf, const std::uint16_t* a_value, std::uint32_t a_count = 1u)
{
    std::uint32_t elemSize = static_cast<std::uint32_t>(sizeof(std::uint16_t));
    std::uint32_t written = a_buf->writeFn18(a_buf, a_value, a_count * static_cast<std::uint32_t>(sizeof(std::uint16_t)), &elemSize, 1u);
    a_buf->position08 += written;
}
