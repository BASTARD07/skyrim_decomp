// Source exposure: mixed (the pinned image listing; through the included headers, community declarations and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function5fd110, CallbackEntry_5fd110, CallbackResult_5fd110, a_id, a_name, a_first, a_result, a_queue, previous, entry: GUESS(low)
// id, name, unk18, unk1C, text, request, callback, next, unk00, unk04: GUESS(low); the merged ConsoleEntry_5fcc20 is a view of the same entry with its destructor
// CallbackName_5fd110, Compare, own, a_text, a_lhs, a_rhs, g_requests31e0138: GUESS(low)
// BSStringT, DynamicMemoryManagementPol, Set, QString, pString: from bscore/BSStringT_10d660.h, labelled there
// Item_5fccb0, Node_5fccb0, Function5fccb0: from FreeFunction_5fccb0.h, labelled there
// ForwardLeaf1257f70: from unmapped/leaves/ForwardLeaf1257f70.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../../bscore/BSStringT_10d660.h"
#include "../leaves/ForwardLeaf1257f70.h"
#include "FreeFunction_5fccb0.h"

extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a_lhs, const char* a_rhs);

// The name of an entry; upper and lower case are the same.
class CallbackName_5fd110 : public BSStringT<char, -1, DynamicMemoryManagementPol>
{
public:
    // Orders this name before or behind another text. A missing text comes first.
    int Compare(const char* a_text) const
    {
        const char* own = QString();
        if (a_text) {
            return _stricmp(own, a_text);
        }
        if (pString) {
            return 1;
        }
        return 0;
    }

    bool operator==(const char* a_text) const { return Compare(a_text) == 0; }
};
static_assert(sizeof(CallbackName_5fd110) == 0x10, "CallbackName_5fd110 size");

// A callback that waits for an answer.
struct CallbackEntry_5fd110
{
    void Destroy(std::uint32_t a_flags);  // callee at 0x5fcc20, the deleting destructor of the entry

    std::int32_t                 id;        // 00
    CallbackName_5fd110          name;      // 08
    std::uint32_t                unk18;     // 18
    std::uint32_t                unk1C;     // 1C
    CallbackName_5fd110          text;      // 20
    void*                        request;   // 30
    std::shared_ptr<Item_5fccb0> callback;  // 38
    CallbackEntry_5fd110*        next;      // 48
};
static_assert(offsetof(CallbackEntry_5fd110, request) == 0x30, "CallbackEntry_5fd110::request offset");
static_assert(sizeof(CallbackEntry_5fd110) == 0x50, "CallbackEntry_5fd110 size");

// What the caller learns about the entry.
struct CallbackResult_5fd110
{
    std::uint32_t       unk00;  // 00
    std::uint32_t       unk04;  // 04
    CallbackName_5fd110 text;   // 08
};

extern ForwardLeaf1257f70* g_requests31e0138;  // global at 0x31e0138

bool Function5fd110(std::int32_t a_id, const char* a_name, CallbackEntry_5fd110*& a_first, CallbackResult_5fd110& a_result, Node_5fccb0** a_queue);  // compared: 0x5fd110
