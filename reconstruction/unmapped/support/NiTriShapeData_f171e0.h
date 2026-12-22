// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiTriShapeData: CRASHLOGGER_PDB(59818@2026.10.24)
// TriBinaryBuffer, TriSaveStream, TriBasedGeomDataBase, WriteFn, SaveBinaryValue, SaveBinary, currentPos, writeFn, outputStream, triListLength, triList, unk00, unk08, unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TriBinaryBuffer
{
    using WriteFn = std::uint32_t (*)(TriBinaryBuffer*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    std::uint8_t unk00[0x08];  // 00
    std::uint32_t currentPos;  // 08
    std::uint8_t unk0C[0x0C];  // 0C
    WriteFn writeFn;           // 18
};
static_assert(offsetof(TriBinaryBuffer, currentPos) == 0x08, "currentPos offset");
static_assert(offsetof(TriBinaryBuffer, writeFn) == 0x18, "writeFn offset");

struct TriSaveStream
{
    std::uint8_t unk00[0x2A0];      // 000
    TriBinaryBuffer* outputStream;  // 2A0
};
static_assert(offsetof(TriSaveStream, outputStream) == 0x2A0, "outputStream offset");

class TriBasedGeomDataBase
{
public:
    virtual ~TriBasedGeomDataBase();
    virtual void SaveBinary(TriSaveStream* a_stream);

    std::uint8_t unk08[0x68];  // 08
};
static_assert(sizeof(TriBasedGeomDataBase) == 0x70, "TriBasedGeomDataBase size");

class NiTriShapeData : public TriBasedGeomDataBase
{
public:
    template <typename T>
    static void SaveBinaryValue(TriBinaryBuffer* a_buf, const T* a_data, std::uint32_t a_count = 1U)
    {
        std::uint32_t elemSize = static_cast<std::uint32_t>(sizeof(T));
        std::uint32_t written = a_buf->writeFn(a_buf, a_data, a_count * static_cast<std::uint32_t>(sizeof(T)), &elemSize, 1U);
        a_buf->currentPos += written;
    }

    void SaveBinary(TriSaveStream* a_stream) override;  // compared: 0xf171e0

    std::uint32_t triListLength;  // 70
    std::uint32_t unk74;          // 74
    std::uint16_t* triList;       // 78
};
static_assert(offsetof(NiTriShapeData, triListLength) == 0x70, "triListLength offset");
static_assert(offsetof(NiTriShapeData, triList) == 0x78, "triList offset");
