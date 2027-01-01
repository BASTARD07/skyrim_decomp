// Source exposure: mixed (the pinned image listing; the sources of GFxConstShapeNoStyles_e28d60.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header. No library source was opened; the function was recognised as a reader of Flash shape records, and words such as fill, line, control, anchor and twip are general knowledge of that file format.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe24b00 ShapeReadere24b00::ShapeReadere24b00
// CI hash: 0xe24b00 ??0ShapeReadere24b00@@QEAA@PEBVGFxConstShapeNoStyles@@@Z
// 0xe2a5f0 ShapeReadere24b00::ReadRecord
// CI hash: 0xe2a5f0 ?ReadRecord@ShapeReadere24b00@@QEAAXXZ
// Adapted bodies: none
#include "ShapeReadere24b00.h"

// Reads the header of the packed data and then records until one is more than a change of path. A shape without data is at its end at once.
ShapeReadere24b00::ShapeReadere24b00(const GFxConstShapeNoStyles* a_shape) :
    shape(a_shape), stream(a_shape->pathData, ~std::size_t(0)), state(kStateStart)
{
    if (stream.data) {
        flags = stream.ReadUInt8();
        if (a_shape->flags & kShapeInTwips) {
            scale = kPixelsPerTwip;
            flags |= kInTwips;
        } else {
            scale = 1.0f;
        }
        stream.Skip(((flags >> kSkipShift) & kSkipMask) + 1);
        if (flags & kHasFillCount) {
            fillCount = stream.ReadUInt16();
        } else {
            fillCount = 0;
        }
        if (flags & kHasLineCount) {
            lineCount = stream.ReadUInt16();
        } else {
            lineCount = 0;
        }
        fillBase = lineBase = 0;
        fillBitCount = stream.ReadUInt4();
        lineBitCount = stream.ReadUInt4();
        x = y = 0;
        edgesInPath = pathsInShape = 0;
        fill0 = fill1 = line = 0;
        pathIndex = shapeIndex = 0;
        GoToNextEdge();
    } else {
        state = kStateEnd;
        flags = 0;
        scale = 1.0f;
        fillCount = lineCount = 0;
        fillBase = lineBase = 0;
        fillBitCount = lineBitCount = 0;
        x = y = 0;
        edgesInPath = pathsInShape = 0;
        fill0 = fill1 = line = 0;
        pathIndex = shapeIndex = 0;
    }
}

// Reads the next record: an edge, a change of the pen, styles or shape, or the end of the data.
void ShapeReadere24b00::ReadRecord()
{
    if (!stream.ReadUInt1()) {
        const std::uint32_t changes = stream.ReadUInt5();
        if (changes == 0) {
            state = kStateEnd;
            FinishPath();
            return;
        }
        if (changes & kMovePen) {
            state = kStateNewPath;
            FinishPath();
            const std::uint32_t bitCount = stream.ReadUInt5();
            x = stream.ReadInt(bitCount);
            y = stream.ReadInt(bitCount);
        }
        if ((changes & kSetFill0) && fillBitCount != 0) {
            state = kStateNewPath;
            FinishPath();
            std::uint32_t newFill0 = stream.ReadUInt(fillBitCount);
            if (newFill0 > 0) {
                newFill0 += fillBase;
            }
            fill0 = newFill0;
        }
        std::int32_t style;
        if ((changes & kSetFill1) && fillBitCount != 0) {
            state = kStateNewPath;
            FinishPath();
            style = stream.ReadUInt(fillBitCount);
            if (style > 0) {
                style += fillBase;
            }
            fill1 = style;
        }
        if ((changes & kSetLine) && lineBitCount != 0) {
            state = kStateNewPath;
            FinishPath();
            style = stream.ReadUInt(lineBitCount);
            if (style > 0) {
                style += lineBase;
            }
            line = style;
        }
        if (changes & kStartShape) {
            state = kStateNewShape;
            if (pathsInShape != 0) {
                ++shapeIndex;
                pathsInShape = 0;
            }
            FinishPath();
            fill0 = fill1 = line = 0;
            // The counts of new styles start at a whole byte.
            stream.Align();
            std::uint32_t newFills = stream.ReadUInt8();
            if (newFills == kWideCountMark && (flags & kWideCounts)) {
                newFills = stream.ReadUInt16();
            }
            std::uint32_t newLines = stream.ReadUInt8();
            // NOTE: original tests the flag for wide counts only for the fills.
            if (newLines == kWideCountMark) {
                newLines = stream.ReadUInt16();
            }
            fillBase = fillCount;
            lineBase = lineCount;
            fillCount += newFills;
            lineCount += newLines;
            const std::uint32_t newFillBits = stream.ReadUInt4();
            fillBitCount = newFillBits;
            const std::uint32_t newLineBits = stream.ReadUInt4();
            lineBitCount = newLineBits;
        }
    } else {
        const std::uint32_t isLine = stream.ReadUInt1();
        ++edgesInPath;
        if (!isLine) {
            const std::uint32_t extraBits = stream.ReadUInt4();
            const std::uint32_t bitCount = extraBits + kMinEdgeBits;
            controlX = stream.ReadInt(bitCount);
            controlY = stream.ReadInt(bitCount);
            anchorX = stream.ReadInt(bitCount);
            anchorY = stream.ReadInt(bitCount);
            state = kStateCurve;
        } else {
            const std::uint32_t extraBits = stream.ReadUInt4();
            const std::uint32_t bitCount = extraBits + kMinEdgeBits;
            const std::uint32_t isGeneral = stream.ReadUInt1();
            lineX = lineY = 0;
            if (isGeneral) {
                lineX = stream.ReadInt(bitCount);
                lineY = stream.ReadInt(bitCount);
            } else if (!stream.ReadUInt1()) {
                lineX = stream.ReadInt(bitCount);
            } else {
                lineY = stream.ReadInt(bitCount);
            }
            state = kStateLine;
        }
    }
}
