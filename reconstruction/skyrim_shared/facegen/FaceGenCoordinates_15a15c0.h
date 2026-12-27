// Source exposure: mixed (the pinned image listing; momusdigital/f4_decomp@ac7151ed; FaceGenCoordinateFile_15a1240.h, FaceGenDetail_15a36f0.h and FreeFunction_15a1470.h, labelled there).
// Code origin: the bodies follow the sibling decompilation; offsets, callees and the order of the reads are checked against the listing.
// SPDX-License-Identifier: CC0-1.0
// fanReadFgFromBuffer, egmKey, egtKey: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FaceGenCoordinates: STANDIN GUESS(low); FaceGenCoordinateFile_15a1240.h declares the class without its members
// coefficients, details, image, BufferCursor, SumOfSquares, a_matrix, a_buffer, a_coordinates, kBufferTooShort, StrCompare15a990c, a_left, a_right: GUESS(low); the last four as in the matched units of 0x15a4240 and 0x593320
// Function15a15c0, kCoordinateMark: from FaceGenCoordinateFile_15a1240.h, labelled there
// FaceGenDetail, scale, inverseLength: from FaceGenDetail_15a36f0.h, labelled there
// Function15a42f0: from FreeFunction_15a1470.h, labelled there
// FR2MatrixVTC, FR2MatrixVTC::At, numRows, numCols: from FR2MatrixVTC_15a4970.h, labelled there
// row, column, sum, value: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14292f560.cpp and src/f4global/f4g_14292fa90.cpp hold the same two functions (CC0-1.0)
// Adapted bodies: Function15a15c0, fanReadFgFromBuffer, ReadFromBuffer, ResizeMatrix, Element from these two files; SumOfSquares from Obj43e230::SumOfSquares in unmapped/support/Obj43e230.cpp, labelled there (CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

#include "FaceGenCoordinateFile_15a1240.h"
#include "FaceGenDetail_15a36f0.h"
#include "FreeFunction_15a1470.h"

// What a file of coordinates holds: two keys, the shape and texture coefficients (each symmetric and asymmetric), the
// details, and an image.
class FaceGenCoordinates
{
public:
    std::uint32_t egmKey;                    // 00
    std::uint32_t egtKey;                    // 04
    FR2MatrixVTC<float> coefficients[2][2];  // 08
    std::vector<FaceGenDetail> details;      // 88
    std::vector<unsigned char> image;        // A0
};
static_assert(sizeof(FaceGenCoordinates) == 0xB8, "FaceGenCoordinates size");

using BufferCursor = std::vector<char>::const_iterator;

// The text of the error for a buffer that is too short: thirteen characters and the terminator.
extern const char kBufferTooShort[14];

// The strcmp that the program imports, declared under a name of its own because it is called as a function here.
extern "C" int StrCompare15a990c(const char* a_left, const char* a_right);  // callee at 0x15a990c

// The sum of the squares of all elements. The unit that matches 0x43e230 has it on a stand-in class; here it takes the
// matrix itself.
template <class T>
T SumOfSquares(const FR2MatrixVTC<T>& a_matrix)  // callee at 0x43e230
{
    T sum = 0;
    for (std::uint32_t row = 0; row < a_matrix.numRows; ++row)
    {
        for (std::uint32_t column = 0; column < a_matrix.numCols; ++column)
        {
            const T value = a_matrix.At(row, column);
            sum += value * value;
        }
    }
    return sum;
}

// Fills the object from a file that is already in memory.
bool fanReadFgFromBuffer(const std::vector<char>& a_buffer, FaceGenCoordinates& a_coordinates);  // compared: 0x15a1ad0
