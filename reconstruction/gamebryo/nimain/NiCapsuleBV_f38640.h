// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// NiCapsuleBV, NiCapsuleBV::SaveBinary, NiCapsuleBV::Update, NiBoundingVolume, NiBoundingVolume::SaveBinary, NiPoint3, NiPoint3::SaveBinary, NiStream, NiBinaryStream, WriteToStream: GUESS(low)
// NiBinaryStream::position, NiBinaryStream::unk0C, NiBinaryStream::writer, NiBinaryStream::Writer, NiStream::unk00, NiStream::output: GUESS(low)
// NiCapsuleBV::unk08, NiCapsuleBV::unk14, NiCapsuleBV::unk20, NiCapsuleBV::unk24, NiCapsuleBV::unk3C, NiPoint3::x, NiPoint3::y, NiPoint3::z: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiStream;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08

    void SaveBinary(NiStream& a_stream) const;
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

class NiBinaryStream
{
public:
    using Writer = std::uint32_t(NiBinaryStream* a_stream, const void* a_source, std::uint32_t a_bytes, std::uint32_t* a_sizes, std::uint32_t a_count);

    virtual ~NiBinaryStream();  // 00

    std::uint32_t position;  // 08
    std::uint32_t unk0C;  // 0C
    Writer* writer;  // 10
};
static_assert(offsetof(NiBinaryStream, position) == 0x08, "position offset");
static_assert(offsetof(NiBinaryStream, writer) == 0x10, "writer offset");

class NiStream
{
public:
    std::uint8_t unk00[0x298];  // 00
    NiBinaryStream* output;  // 298
};
static_assert(offsetof(NiStream, output) == 0x298, "output offset");

// Write one value of a plain type to the stream's output and advance its position.
template <class T>
inline void WriteToStream(NiBinaryStream* a_output, const T& a_value)
{
    std::uint32_t size = sizeof(T);
    a_output->position += a_output->writer(a_output, &a_value, sizeof(T), &size, 1);
}

class NiBoundingVolume
{
public:
    virtual ~NiBoundingVolume();  // 00
    void SaveBinary(NiStream& a_stream);
};

class NiCapsuleBV : public NiBoundingVolume
{
public:
    void SaveBinary(NiStream& a_stream);
    void Update();

    NiPoint3 unk08;  // 08
    NiPoint3 unk14;  // 14
    float unk20;  // 20
    std::uint8_t unk24[0x3C - 0x24];  // 24
    float unk3C;  // 3C
};
static_assert(offsetof(NiCapsuleBV, unk08) == 0x08, "unk08 offset");
static_assert(offsetof(NiCapsuleBV, unk3C) == 0x3C, "unk3C offset");
