// Source exposure: mixed (this project's unit for 0x12cb050; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// TextEntry_1284320, TextEntries_1284320, TextResponse_1284320, TextResult_1284320, StoredText_1284320, TextKeeper_1284320, TextResultCallback_1284320, TextResultHandler_1284320: GUESS(low) STANDIN
// GetText, textCapacityEnd, textBegin, textRoom, unk0000, textEnd, textLength, InRoom, blockBegin, blockEnd, Data, room, blockCapacityEnd, count, unk000, entries, static_assert, offsetof, a_other, requestId, holder, result, info, service, Set, a_text, a_maxLength, c_str, data, size, capacity, unk00, text, TextCallback_1284320, a_result, response, target, keeper, base, request, dynamic_cast, code, inRoom, OnFinished, move: GUESS(low)
// HeldObject_133a5f0, object, bnet, HttpResponseInfo, g_emptyText1b58020, BSPlatform, BNetResult, BSAsyncRequest, BSAsyncRequestBase, LogResponse_12b1ec0, FindRequest_12b2b60, LookupCode_12b4840, RemoveRequest_12b2ef0, callback: from the included headers, labelled there
#pragma once

#include "FreeFunction_12cb050.h"
#include "RequestPost_133a5f0.h"
#include "TextJoiner_1542e0.h"

#include <cstddef>
#include <cstdint>
#include <functional>
#include <utility>

// One entry of a response; only its text is known.
struct TextEntry_1284320
{
    // The characters, wherever they are kept.
    const char* GetText() const { return textCapacityEnd != textBegin ? textBegin : textRoom; }

    std::uint8_t unk0000[0x1528];  // 0000
    const char*  textBegin;        // 1528
    const char*  textEnd;          // 1530
    const char*  textCapacityEnd;  // 1538
    std::size_t  textLength;       // 1540
    char         textRoom[8];      // 1548
};

// The entries of a response: the first ones in place, more in a block. A partial view.
struct TextEntries_1284320
{
    // Tells whether the entries are kept in place.
    bool InRoom() const { return blockBegin == blockEnd; }

    const TextEntry_1284320* Data() const { return InRoom() ? room : blockBegin; }

    const TextEntry_1284320* blockBegin;        // 00
    const TextEntry_1284320* blockEnd;          // 08
    const TextEntry_1284320* blockCapacityEnd;  // 10
    std::size_t              count;             // 18
    TextEntry_1284320        room[1];           // 20
};

struct TextResponse_1284320
{
    std::uint64_t       unk000[34];  // 000
    TextEntries_1284320 entries;     // 110
};
static_assert(offsetof(TextResponse_1284320, entries) == 0x110, "entries offset");

// What a finished request hands to its handler. The merged Payload_12cb050 has the same members with another response.
class TextResult_1284320
{
public:
    // noexcept: the state table of the compared function does not cover this call.
    TextResult_1284320(TextResult_1284320&& a_other) noexcept;  // callee at 0x12810c0

    std::uint64_t          requestId;  // 000
    HeldObject_133a5f0     holder;     // 008
    std::uint64_t          result;     // 018
    bnet::HttpResponseInfo info;       // 020
    void*                  service;    // 448
};
static_assert(sizeof(TextResult_1284320) == 0x450, "TextResult_1284320 size");

// A text of the game that can be set.
struct StoredText_1284320
{
    void Set(const char* a_text, std::uint32_t a_maxLength);  // callee at 0x10d710

    const char* c_str() const { return data ? data : g_emptyText1b58020; }

    char*         data;      // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
};

// guess: the object that keeps the text of the last response.
struct TextKeeper_1284320
{
    std::uint64_t      unk00;  // 00
    StoredText_1284320 text;   // 08
};

using TextCallback_1284320 = std::function<void(BSPlatform::BNetResult, std::uint64_t, const char*)>;

// guess: a small function object that passes a response on to the request that asked for it.
struct TextResultCallback_1284320
{
    // Takes over the result, so that it is released as soon as the request is done.
    void operator()(TextResult_1284320 a_result) const
    {
        const TextResponse_1284320* const response = static_cast<const TextResponse_1284320*>(a_result.holder.object);
        const std::uint64_t               result = a_result.result;
        const std::uint64_t               requestId = a_result.requestId;
        TextKeeper_1284320* const         target = keeper;
        LogResponse_12b1ec0(requestId, result, &a_result.info);
        if (void* const base = FindRequest_12b2b60(requestId)) {
            if (auto* const request = dynamic_cast<BSPlatform::BSAsyncRequest<TextCallback_1284320>*>(static_cast<BSPlatform::BSAsyncRequestBase*>(base))) {
                const std::uint32_t code = LookupCode_12b4840(reinterpret_cast<const void*>(result));
                if (response && code == 0) {
                    const bool inRoom = response->entries.InRoom();
                    if (response->entries.count > 0) {
                        target->text.Set((inRoom ? response->entries.room : response->entries.blockBegin)->GetText(), 0);
                    }
                }
                if (request->callback) {
                    request->callback(static_cast<BSPlatform::BNetResult>(code), requestId, target->text.c_str());
                }
            }
            RemoveRequest_12b2ef0(requestId);
        }
    }

    TextKeeper_1284320* keeper;  // 00
};

// Holds the function object for the request.
class TextResultHandler_1284320
{
public:
    virtual ~TextResultHandler_1284320();  // 00
    virtual void OnFinished(TextResult_1284320&& a_result);  // 01, compared: 0x1284320

    TextResultCallback_1284320 callback;  // 08
};
