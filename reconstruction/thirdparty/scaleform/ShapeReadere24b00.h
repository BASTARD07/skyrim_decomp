// Source exposure: mixed (the pinned image listing; the sources of GFxConstShapeNoStyles_e28d60.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the shape class comes from the included header. No library source was opened; the function was recognised as a reader of Flash shape records, and words such as fill, line, control, anchor and twip are general knowledge of that file format.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ShapeReadere24b00, ShapeReadere24b00::ShapeReadere24b00, ShapeReadere24b00::ReadRecord: GUESS(medium); the constructor and the function that reads the next record of packed shape data
// ShapeBitStreame24b00, ShapeBitStreame24b00::ShapeBitStreame24b00, data, size, position, bit, ReadUInt, ReadUInt1, ReadUInt4, ReadUInt5, ReadUInt8, ReadUInt16, ReadInt, Align, Skip: GUESS(low)
// GoToNextEdge, FinishPath, changes, bitCount, extraBits, isLine, isGeneral, style, newFill0, newFills, newLines, newFillBits, newLineBits: GUESS(low)
// shape, stream, fill0, fill1, line, state, pathIndex, shapeIndex, x, y, fillBase, lineBase, fillCount, lineCount, fillBitCount, lineBitCount, edgesInPath, pathsInShape, controlX, controlY, anchorX, anchorY, lineX, lineY, scale, flags: GUESS(low)
// ReaderState, kStateStart, kStateEnd, kStateNewShape, kStateNewPath, kStateLine, kStateCurve: GUESS(low)
// kHasFillCount, kHasLineCount, kWideCounts, kSkipShift, kSkipMask, kInTwips, kShapeInTwips, kPixelsPerTwip, kWideCountMark, kMovePen, kSetFill0, kSetFill1, kSetLine, kStartShape, kMinEdgeBits: GUESS(low)
// a_data, a_size, a_shape, a_bitCount, a_byteCount, value: GUESS(low)
// GFxConstShapeNoStyles, GFxConstShapeNoStyles::pathData, GFxConstShapeNoStyles::flags: from GFxConstShapeNoStyles_e28d60.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "GFxConstShapeNoStyles_e28d60.h"

// Reads numbers of a given bit count out of a block of bytes, highest bit first.
// __forceinline: guess; the original marks the readers of one, four, five and sixteen bits, since a shape is read piece by piece through them.
struct ShapeBitStreame24b00
{
    ShapeBitStreame24b00(const std::uint8_t* a_data, std::size_t a_size) :
        data(a_data), size(a_size), position(0), bit(0)
    {}

    std::uint32_t ReadUInt(std::uint32_t a_bitCount);  // callee at 0xd79ac0

    // Moves to the start of the next byte unless the stream is at the start of one.
    void Align()
    {
        if (bit != 0) {
            ++position;
        }
        bit = 0;
    }

    // Passes over whole bytes.
    void Skip(std::uint32_t a_byteCount)
    {
        Align();
        position += a_byteCount;
    }

    // Reads one bit. The result is not zero when the bit is set.
    __forceinline std::uint32_t ReadUInt1()
    {
        const std::uint32_t value = data[position] & (1 << (7 - bit));
        ++bit;
        if (bit >= 8) {
            bit = 0;
            ++position;
        }
        return value;
    }

    // Reads the next whole byte.
    std::uint8_t ReadUInt8()
    {
        Align();
        return data[position++];
    }

    // Reads the next two whole bytes, lower byte first.
    __forceinline std::uint16_t ReadUInt16()
    {
        Align();
        const std::uint16_t value = (data[position + 1] << 8) | data[position];
        position += 2;
        return value;
    }

    // Reads four bits, which can lie in two bytes.
    __forceinline std::uint32_t ReadUInt4()
    {
        std::uint32_t value;
        switch (bit) {
        case 0:
            value = data[position] >> 4;
            bit = 4;
            return value;
        case 1:
            value = (data[position] >> 3) & 0xF;
            bit = 5;
            return value;
        case 2:
            value = (data[position] >> 2) & 0xF;
            bit = 6;
            return value;
        case 3:
            value = (data[position] >> 1) & 0xF;
            bit = 7;
            return value;
        case 4:
            value = data[position++] & 0xF;
            bit = 0;
            return value;
        case 5:
            value = ((data[position] & 7) << 1) | (data[position + 1] >> 7);
            bit = 1;
            ++position;
            return value;
        case 6:
            value = ((data[position] & 3) << 2) | (data[position + 1] >> 6);
            bit = 2;
            ++position;
            return value;
        case 7:
            value = ((data[position] & 1) << 3) | (data[position + 1] >> 5);
            bit = 3;
            ++position;
            return value;
        default:
            return 0;
        }
    }

    // Reads five bits, which can lie in two bytes.
    __forceinline std::uint32_t ReadUInt5()
    {
        std::uint32_t value = 0;
        switch (bit) {
        case 0:
            value = data[position] >> 3;
            bit = 5;
            break;
        case 1:
            value = (data[position] >> 2) & 0x1F;
            bit = 6;
            break;
        case 2:
            value = (data[position] >> 1) & 0x1F;
            bit = 7;
            break;
        case 3:
            value = data[position] & 0x1F;
            bit = 0;
            ++position;
            break;
        case 4:
            value = ((data[position] & 0xF) << 1) | (data[position + 1] >> 7);
            bit = 1;
            ++position;
            break;
        case 5:
            value = ((data[position] & 0x7) << 2) | (data[position + 1] >> 6);
            bit = 2;
            ++position;
            break;
        case 6:
            value = ((data[position] & 0x3) << 3) | (data[position + 1] >> 5);
            bit = 3;
            ++position;
            break;
        case 7:
            value = ((data[position] & 0x1) << 4) | (data[position + 1] >> 4);
            bit = 4;
            ++position;
            break;
        }
        return value;
    }

    // Reads a number whose highest bit is its sign.
    std::int32_t ReadInt(std::uint32_t a_bitCount)
    {
        std::uint32_t value = ReadUInt(a_bitCount);
        if (value & (1 << (a_bitCount - 1))) {
            value |= ~0u << a_bitCount;
        }
        return value;
    }

    const std::uint8_t* data;      // 00
    std::size_t         size;      // 08
    std::size_t         position;  // 10
    std::uint32_t       bit;       // 18
};
static_assert(sizeof(ShapeBitStreame24b00) == 0x20, "ShapeBitStreame24b00 size");

// What the reader found last. The states of the two kinds of edge have the highest bit set.
enum ReaderState : std::uint8_t
{
    kStateStart = 0,
    kStateEnd = 1,
    kStateNewShape = 2,
    kStateNewPath = 3,
    kStateLine = 0x84,
    kStateCurve = 0x85
};

// Flags in the first byte of packed shape data.
constexpr std::uint8_t kHasFillCount = 0x01;
constexpr std::uint8_t kHasLineCount = 0x02;
constexpr std::uint8_t kWideCounts = 0x04;
constexpr std::uint8_t kSkipShift = 3;
constexpr std::uint8_t kSkipMask = 0x03;

// A style count of one byte with this value is followed by the real count in two bytes; for fills only with kWideCounts set.
constexpr std::uint32_t kWideCountMark = 0xFF;

// The changes a record without an edge can make.
constexpr std::uint32_t kMovePen = 0x01;
constexpr std::uint32_t kSetFill0 = 0x02;
constexpr std::uint32_t kSetFill1 = 0x04;
constexpr std::uint32_t kSetLine = 0x08;
constexpr std::uint32_t kStartShape = 0x10;

// Added to the stored bit count of an edge.
constexpr std::uint32_t kMinEdgeBits = 2;

// The reader sets this flag itself when the coordinates are in twentieths of a pixel.
constexpr std::uint8_t kInTwips = 0x80;

// The flag of a shape whose coordinates are in twentieths of a pixel.
constexpr std::uint8_t kShapeInTwips = 0x02;
constexpr float        kPixelsPerTwip = 0.05f;

// Reads the paths and edges of a shape out of its packed data, one record after another.
class ShapeReadere24b00
{
public:
    explicit ShapeReadere24b00(const GFxConstShapeNoStyles* a_shape);  // compared: 0xe24b00

    void ReadRecord();  // compared: 0xe2a5f0

    // Reads records until one leaves another state than a new path. At the end of the data it reads nothing.
    void GoToNextEdge()
    {
        if (state == kStateEnd) {
            return;
        }
        do {
            ReadRecord();
        } while (state == kStateNewPath);
    }

    // Counts the current path if it has an edge, and starts the next one without edges.
    void FinishPath()
    {
        if (edgesInPath > 0) {
            ++pathIndex;
            ++pathsInShape;
            edgesInPath = 0;
        }
    }

    const GFxConstShapeNoStyles* shape;         // 00
    ShapeBitStreame24b00         stream;        // 08
    std::int32_t                 fill0;         // 28
    std::int32_t                 fill1;         // 2C
    std::int32_t                 line;          // 30
    std::uint8_t                 state;         // 34
    std::uint32_t                pathIndex;     // 38
    std::uint32_t                shapeIndex;    // 3C
    std::int32_t                 x;             // 40
    std::int32_t                 y;             // 44
    std::uint32_t                fillBase;      // 48
    std::uint32_t                lineBase;      // 4C
    std::uint32_t                fillCount;     // 50
    std::uint32_t                lineCount;     // 54
    std::uint32_t                fillBitCount;  // 58
    std::uint32_t                lineBitCount;  // 5C
    std::uint32_t                edgesInPath;   // 60
    std::uint32_t                pathsInShape;  // 64
    std::int32_t                 anchorX;       // 68
    std::int32_t                 anchorY;       // 6C
    std::int32_t                 controlX;      // 70
    std::int32_t                 controlY;      // 74
    std::int32_t                 lineX;         // 78
    std::int32_t                 lineY;         // 7C
    float                        scale;         // 80
    std::uint8_t                 flags;         // 84
};
static_assert(offsetof(ShapeReadere24b00, fill0) == 0x28, "ShapeReadere24b00::fill0 offset");
static_assert(offsetof(ShapeReadere24b00, x) == 0x40, "ShapeReadere24b00::x offset");
static_assert(offsetof(ShapeReadere24b00, edgesInPath) == 0x60, "ShapeReadere24b00::edgesInPath offset");
static_assert(offsetof(ShapeReadere24b00, scale) == 0x80, "ShapeReadere24b00::scale offset");
static_assert(offsetof(ShapeReadere24b00, flags) == 0x84, "ShapeReadere24b00::flags offset");
