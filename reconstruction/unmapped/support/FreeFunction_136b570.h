// Source exposure: binary-analysis (the pinned image listing and its strings; the included unmapped/support/FreeFunction_1351950.h and unmapped/support/FreeFunction_13d2940.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function136b570, RequestData_136b570, fileName, slotName, platforms, noteId, contentLength, partCount, type, a_owner, a_contentId, a_data: GUESS(low)
// WriterOwner_1351950, result, WebRequestResult, ValueText, FixedString, Get, GetPlatformName, BeginObject, EndObject, BeginArray, EndArray, Separate, Append, Add, AddValue, RangeList, begin, end, Function13d2940: from the included FreeFunction_1351950.h and FreeFunction_13d2940.h and the headers they include, labelled there
// it, name: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_1351950.h"
#include "FreeFunction_13d2940.h"

struct RequestData_136b570
{
    FixedString<0x40>           fileName;       // 000
    FixedString<0x40>           slotName;       // 060
    RangeList<std::uint64_t, 9> platforms;      // 0C0
    const char*                 noteId;         // 128
    std::uint64_t               contentLength;  // 130
    std::uint64_t               partCount;      // 138
    std::int64_t                type;           // 140
};
static_assert(offsetof(RequestData_136b570, platforms) == 0xC0, "RequestData_136b570::platforms offset");
static_assert(offsetof(RequestData_136b570, noteId) == 0x128, "RequestData_136b570::noteId offset");

void Function136b570(WriterOwner_1351950* a_owner, const char* a_contentId, const RequestData_136b570& a_data);  // compared: 0x136b570
