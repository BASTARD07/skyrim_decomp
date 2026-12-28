// Source exposure: mixed (the pinned image listing; sibling decompilation code, momusdigital/f4_decomp@ac7151ed; FaceGenCoordinateFile_15a1240.h, FaceGenDetail_15a36f0.h, FreeFunction_15a1470.h and unmapped/support/Obj43e230.cpp, labelled there).
// Code origin: the bodies named under Adapted bodies follow the sibling decompilation and the merged unit Obj43e230; offsets, callees and the order of the reads are checked against the listing.
// SPDX-License-Identifier: CC0-1.0
// symmetricShape, asymmetricShape, symmetricTexture, asymmetricTexture, index, sum, row, column, value, out, element, i, a_file, hasImage, detailCount, buffer, detail, count, size, cursor, end, length, mark, target, ReadFromBuffer, ResizeMatrix, Element, DetailMatrix, DetailElement, FromThousandths, BufferMessage, a_matrix, a_detail, a_index, a_value, a_rows, a_columns, a_row, a_column, a_elements, a_size, a_count, a_cursor, a_end: GUESS(low)
// FutBinaryFileC, FutBinaryFileC::ReadElements, Function159f770, kReadError, kFormatError: from FutBinaryFileC_15a0260.h, labelled there
// Function15a42f0: from FreeFunction_15a1470.h, labelled there
// SumOfSquares: from unmapped/support/Obj43e230.h, labelled there; written again here because that unit has it on a stand-in class
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14292f560.cpp and src/f4global/f4g_14292fa90.cpp hold the same two functions (CC0-1.0)
// Function15a15c0 (body), ReadFromBuffer (body), ResizeMatrix (body), Element (body): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Adapted bodies: Function15a15c0, fanReadFgFromBuffer, ReadFromBuffer, ResizeMatrix, Element from these two files, SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); SumOfSquares from Obj43e230::SumOfSquares in unmapped/support/Obj43e230.cpp, labelled there (CC0-1.0)
// 0x15a15c0 Function15a15c0
// 0x15a1ad0 fanReadFgFromBuffer
// CI hash: 0x15a15c0 ?Function15a15c0@@YA_NAEAVFutBinaryFileC@@AEAVFaceGenCoordinates@@@Z
// CI hash: 0x15a1ad0 ?fanReadFgFromBuffer@@YA_NAEBV?$vector@DV?$allocator@D@std@@@std@@AEAVFaceGenCoordinates@@@Z
#include "FaceGenCoordinates_15a15c0.h"

#include <cstring>

// noinline: both functions call the library's function at 0x15a41b0 to empty the details
extern template void std::vector<FaceGenDetail>::clear() noexcept;
// noinline: both functions call the library's function at 0x15a4820 for the size of the image
extern template void std::vector<unsigned char>::resize(std::size_t);
// noinline: 0x15a1ad0 calls the library's function at 0x15a46d0 for the nine characters of the mark
extern template void std::vector<char>::resize(std::size_t);

// The sum of the squares of all elements of a matrix.
// noinline: own body at 0x43e230, which has a unit of its own; both compared functions call it there
__declspec(noinline) inline float SumOfSquares(const FR2MatrixVTC<float>& a_matrix)  // callee at 0x43e230
{
    float sum = 0.0f;
    for (std::uint32_t row = 0; row < a_matrix.numRows; ++row)
    {
        for (std::uint32_t column = 0; column < a_matrix.numCols; ++column)
        {
            const float value = a_matrix.At(row, column);
            sum += value * value;
        }
    }
    return sum;
}

// Gives a matrix its two sizes and room for all elements.
inline void ResizeMatrix(FR2MatrixVTC<float>& a_matrix, int a_rows, int a_columns)
{
    a_matrix.numRows = a_rows;
    a_matrix.numCols = a_columns;
    a_matrix.m_data.resize(a_rows * a_columns);
}

// The element in a row and column, to be written; FR2MatrixVTC::At gives it only to be read. The address of the first
// element is taken through begin(), as in the accessor of the sibling's matrix class.
inline float& Element(FR2MatrixVTC<float>& a_matrix, std::size_t a_row, std::size_t a_column)
{
    const std::size_t index = a_row * a_matrix.numCols + a_column;
    return (&*a_matrix.m_data.begin())[index];
}

// The matrix of a detail in a row and column of its 2 by 2 set.
inline FR2MatrixVTC<float>& DetailMatrix(FaceGenDetail& a_detail, std::size_t a_row, std::size_t a_column)
{
    return a_detail.coefficients[a_row * 2 + a_column];
}

// One element of such a matrix. The matrices of a detail have a single row.
inline float& DetailElement(FaceGenDetail& a_detail, int a_row, int a_column, std::uint32_t a_index)
{
    return Element(DetailMatrix(a_detail, a_row, a_column), 0, a_index);
}

// The files hold the elements as whole thousandths.
inline float FromThousandths(std::int16_t a_value)
{
    return static_cast<float>(a_value * 0.001);
}

// The text that both errors of a buffer report.
inline std::string BufferMessage()
{
    return std::string(kBufferTooShort, sizeof(kBufferTooShort) - 1);
}

// Takes elements of one size from a buffer and moves the cursor behind them. False if the buffer ends before that; the
// cursor then stays where it is. The cursor is the place of the next character in the buffer; fanReadFgFromBuffer hands
// it over together with the end of its buffer.
inline bool ReadFromBuffer(void* a_elements, std::uint32_t a_size, std::uint32_t a_count, BufferCursor& a_cursor, BufferCursor a_end)  // callee at 0x15a4240
{
    if (static_cast<std::uint32_t>(a_end - a_cursor) < a_size * a_count)
    {
        Function159f770(kReadError, BufferMessage());
        return false;
    }

    char* out = static_cast<char*>(a_elements);
    for (std::uint32_t element = 0; element < a_count; ++element)
    {
        for (std::uint32_t i = 0; i < a_size; ++i)
        {
            *out++ = *a_cursor;
            ++a_cursor;
        }
    }
    return true;
}

// Reads the coordinates from an open file.
bool Function15a15c0(FutBinaryFileC& a_file, FaceGenCoordinates& a_coordinates)
{
    std::uint32_t hasImage;
    std::uint32_t detailCount;
    if (!Function15a42f0(a_file, a_coordinates.egmKey, a_coordinates.egtKey, detailCount, hasImage, a_coordinates.coefficients[0][0],
            a_coordinates.coefficients[0][1], a_coordinates.coefficients[1][0], a_coordinates.coefficients[1][1]))
    {
        return false;
    }

    std::vector<std::int16_t> buffer;
    a_coordinates.details.clear();
    if (detailCount != 0)
    {
        a_coordinates.details.resize(detailCount);
        for (std::uint32_t detail = 0; detail < detailCount; ++detail)
        {
            float sum = 0.0f;
            for (int row = 0; row < 2; ++row)
            {
                for (int column = 0; column < 2; ++column)
                {
                    const std::uint32_t count = a_coordinates.coefficients[row][column].numRows;
                    ResizeMatrix(DetailMatrix(a_coordinates.details[detail], row, column), 1, count);
                    buffer.resize(count);
                    if (!a_file.ReadElements(buffer.data(), sizeof(std::int16_t), count))
                    {
                        return false;
                    }
                    for (std::uint32_t i = 0; i < count; ++i)
                    {
                        DetailElement(a_coordinates.details[detail], row, column, i) = FromThousandths(buffer[i]);
                    }
                    sum += SumOfSquares(DetailMatrix(a_coordinates.details[detail], row, column));
                }
            }
            a_coordinates.details[detail].inverseLength = 1.0f / sum;
            if (!a_file.ReadElements(&a_coordinates.details[detail].scale, sizeof(float), 1))
            {
                return false;
            }
        }
    }

    std::vector<unsigned char>& image = a_coordinates.image;
    image.clear();
    if (hasImage == 1)
    {
        std::uint32_t size;
        if (!a_file.ReadElements(&size, sizeof(size), 1))
        {
            return false;
        }
        image.resize(size);
        if (!a_file.ReadElements(image.data(), 1, size))
        {
            return false;
        }
    }
    return true;
}

// Reads the coordinates from the content of a file, which starts with the mark.
bool fanReadFgFromBuffer(const std::vector<char>& a_buffer, FaceGenCoordinates& a_coordinates)
{
    BufferCursor cursor = a_buffer.begin();
    BufferCursor end = a_buffer.end();

    const std::size_t length = sizeof(kCoordinateMark) - 1;
    std::vector<char> mark;
    mark.resize(length + 1);
    // NOTE: original clears the characters here although resize has just cleared them.
    std::memset(mark.data(), 0, length + 1);
    if (!ReadFromBuffer(mark.data(), 1, length, cursor, end))
    {
        return false;
    }
    if (StrCompare15a990c(mark.data(), kCoordinateMark) != 0)
    {
        // NOTE: original reports the text for a short buffer here, too.
        Function159f770(kFormatError, BufferMessage());
        return false;
    }

    std::uint32_t symmetricShape;
    std::uint32_t asymmetricShape;
    std::uint32_t symmetricTexture;
    std::uint32_t asymmetricTexture;
    std::uint32_t detailCount;
    std::uint32_t hasImage;
    if (!ReadFromBuffer(&a_coordinates.egmKey, sizeof(std::uint32_t), 1, cursor, end))
    {
        return false;
    }
    if (!ReadFromBuffer(&a_coordinates.egtKey, sizeof(std::uint32_t), 1, cursor, end))
    {
        return false;
    }
    if (!ReadFromBuffer(&symmetricShape, sizeof(std::uint32_t), 1, cursor, end))
    {
        return false;
    }
    if (!ReadFromBuffer(&asymmetricShape, sizeof(std::uint32_t), 1, cursor, end))
    {
        return false;
    }
    if (!ReadFromBuffer(&symmetricTexture, sizeof(std::uint32_t), 1, cursor, end))
    {
        return false;
    }
    if (!ReadFromBuffer(&asymmetricTexture, sizeof(std::uint32_t), 1, cursor, end))
    {
        return false;
    }
    if (!ReadFromBuffer(&detailCount, sizeof(std::uint32_t), 1, cursor, end))
    {
        return false;
    }
    if (!ReadFromBuffer(&hasImage, sizeof(std::uint32_t), 1, cursor, end))
    {
        return false;
    }
    ResizeMatrix(a_coordinates.coefficients[0][0], symmetricShape, 1);
    ResizeMatrix(a_coordinates.coefficients[0][1], asymmetricShape, 1);
    ResizeMatrix(a_coordinates.coefficients[1][0], symmetricTexture, 1);
    ResizeMatrix(a_coordinates.coefficients[1][1], asymmetricTexture, 1);

    std::vector<std::int16_t> buffer;
    if (symmetricShape != 0)
    {
        buffer.resize(symmetricShape);
        if (!ReadFromBuffer(buffer.data(), sizeof(std::int16_t), symmetricShape, cursor, end))
        {
            return false;
        }
        for (std::uint32_t i = 0; i < symmetricShape; ++i)
        {
            Element(a_coordinates.coefficients[0][0], i, 0) = FromThousandths(buffer[i]);
        }
    }
    if (asymmetricShape != 0)
    {
        buffer.resize(asymmetricShape);
        if (!ReadFromBuffer(buffer.data(), sizeof(std::int16_t), asymmetricShape, cursor, end))
        {
            return false;
        }
        for (std::uint32_t i = 0; i < asymmetricShape; ++i)
        {
            Element(a_coordinates.coefficients[0][1], i, 0) = FromThousandths(buffer[i]);
        }
    }
    if (symmetricTexture != 0)
    {
        buffer.resize(symmetricTexture);
        if (!ReadFromBuffer(buffer.data(), sizeof(std::int16_t), symmetricTexture, cursor, end))
        {
            return false;
        }
        for (std::uint32_t i = 0; i < symmetricTexture; ++i)
        {
            Element(a_coordinates.coefficients[1][0], i, 0) = FromThousandths(buffer[i]);
        }
    }
    if (asymmetricTexture != 0)
    {
        buffer.resize(asymmetricTexture);
        if (!ReadFromBuffer(buffer.data(), sizeof(std::int16_t), asymmetricTexture, cursor, end))
        {
            return false;
        }
        for (std::uint32_t i = 0; i < asymmetricTexture; ++i)
        {
            Element(a_coordinates.coefficients[1][1], i, 0) = FromThousandths(buffer[i]);
        }
    }

    a_coordinates.details.clear();
    if (detailCount != 0)
    {
        a_coordinates.details.resize(detailCount);
        for (std::uint32_t detail = 0; detail < detailCount; ++detail)
        {
            float sum = 0.0f;
            for (int row = 0; row < 2; ++row)
            {
                for (int column = 0; column < 2; ++column)
                {
                    const std::uint32_t count = a_coordinates.coefficients[row][column].numRows;
                    ResizeMatrix(DetailMatrix(a_coordinates.details[detail], row, column), 1, count);
                    buffer.resize(count);
                    if (!ReadFromBuffer(buffer.data(), sizeof(std::int16_t), count, cursor, end))
                    {
                        return false;
                    }
                    for (std::uint32_t i = 0; i < count; ++i)
                    {
                        // Both sides have a name here: the detail that is filled and the number that goes into it.
                        FaceGenDetail& target = a_coordinates.details[detail];
                        const float value = FromThousandths(buffer[i]);
                        DetailElement(target, row, column, i) = value;
                    }
                    sum += SumOfSquares(DetailMatrix(a_coordinates.details[detail], row, column));
                }
            }
            a_coordinates.details[detail].inverseLength = 1.0f / sum;
            if (!ReadFromBuffer(&a_coordinates.details[detail].scale, sizeof(float), 1, cursor, end))
            {
                return false;
            }
        }
    }

    std::vector<unsigned char>& image = a_coordinates.image;
    image.clear();
    if (hasImage == 1)
    {
        std::uint32_t size;
        if (!ReadFromBuffer(&size, sizeof(size), 1, cursor, end))
        {
            return false;
        }
        image.resize(size);
        if (!ReadFromBuffer(image.data(), 1, size, cursor, end))
        {
            return false;
        }
    }
    return true;
}
