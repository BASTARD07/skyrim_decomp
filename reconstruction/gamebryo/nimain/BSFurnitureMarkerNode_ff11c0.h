// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFurnitureMarkerNode: GUESS(low)
// BSFurnitureMarkerNode::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStream, NiBinaryStream, oStr, WriteValue, _writeFn, _absoluteCurrentPos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Marker, markers, markerCount, unk0C, unk10, sub_edc070, unk08, MarkerNodeBase: GUESS(low); offsets read from the listing
#pragma once

#include <cstdint>
#include <cstddef>

// One queue entry written to the stream; 20 bytes, two fields serialized.
struct Marker
{
    std::uint8_t unk00[0x0C];  // 00
    std::uint32_t unk0C;      // 0C
    std::uint32_t unk10;      // 10
};
static_assert(sizeof(Marker) == 0x14, "marker stride");

class NiStream;

class NiBinaryStream
{
public:
    using WriteFn = std::uint32_t(NiBinaryStream* a_this, const void* a_buffer, std::uint32_t a_bytes,
                                 std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    virtual ~NiBinaryStream();  // 00
    virtual void Unk_01();      // 08
    virtual void Unk_02();      // 10

    template <class T>
    void WriteValue(const T& a_value)
    {
        std::uint32_t componentSize = sizeof(T);
        _absoluteCurrentPos += _writeFn(this, &a_value, sizeof(T), &componentSize, 1);
    }

    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t unk0C;               // 0C
    void* _readFn;                     // 10
    WriteFn* _writeFn;                 // 18
};

class NiStream
{
public:
    std::uint8_t unk000[0x2A0];  // 000
    NiBinaryStream* oStr;       // 2A0
};
static_assert(offsetof(NiStream, oStr) == 0x2A0, "output stream offset");

// Writes one marker's node data; out of line in the image.
void sub_edc070(Marker* a_marker, NiStream* a_stream);

// Direct base of the node; its SaveBinary is out of line at a different address than NiObject's.
class MarkerNodeBase
{
public:
    virtual void SaveBinary(NiStream& a_stream);  // 00
};

class BSFurnitureMarkerNode : public MarkerNodeBase
{
public:
    void SaveBinary(NiStream& a_stream);  // compared: 0xff11c0

    std::uint8_t unk08[0x10];  // 08
    Marker* markers;          // 18
    std::uint32_t unk20;      // 20
    std::uint32_t unk24;      // 24
    std::uint32_t markerCount;  // 28
};
static_assert(offsetof(BSFurnitureMarkerNode, markers) == 0x18, "markers offset");
static_assert(offsetof(BSFurnitureMarkerNode, markerCount) == 0x28, "count offset");
