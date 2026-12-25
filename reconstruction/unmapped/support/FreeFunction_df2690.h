// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// StringData_df2690, GString_df2690, LocationInfo_df2690, g_pathSep_df2690, DecodeNextChar_df2690, Functiondf2690: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_pathSep_df2690[];  // global at 0x190b1c0

std::uint32_t DecodeNextChar_df2690(const char** a_utf8Buffer);  // callee: 0xd048a0

struct StringData_df2690
{
    std::size_t  size;
    std::int32_t refCount;
    char         data[1];
};
static_assert(offsetof(StringData_df2690, data) == 0x0C, "StringData_df2690::data");

struct GString_df2690
{
    std::uintptr_t heapDesc;

    inline StringData_df2690* GetData() const
    {
        return reinterpret_cast<StringData_df2690*>(heapDesc & ~std::uintptr_t(3));
    }

    inline const char* ToCStr() const
    {
        return GetData()->data;
    }

    inline std::size_t GetSize() const
    {
        return GetData()->size & 0x7FFFFFFFFFFFFFFFULL;
    }

    inline char operator[](std::size_t a_index) const
    {
        return GetData()->data[a_index];
    }

    GString_df2690& operator=(const GString_df2690& a_src);                      // callee: 0xcfd1f0
    void            AppendString(const char* a_str, std::ptrdiff_t a_len = -1);  // callee: 0xcfdd30
    void            AppendString(const GString_df2690& a_str);                   // callee: 0xcfd8e0
};
static_assert(sizeof(GString_df2690) == 0x08, "GString_df2690 size");

struct LocationInfo_df2690
{
    std::uint64_t  use;
    GString_df2690 fileName;
    GString_df2690 parentPath;
};
static_assert(offsetof(LocationInfo_df2690, fileName) == 0x08, "LocationInfo_df2690::fileName");
static_assert(offsetof(LocationInfo_df2690, parentPath) == 0x10, "LocationInfo_df2690::parentPath");

void Functiondf2690(const void* a_self, GString_df2690* a_dest, const LocationInfo_df2690* a_loc);  // compared: 0xdf2690
