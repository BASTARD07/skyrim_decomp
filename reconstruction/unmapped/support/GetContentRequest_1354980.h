// Source exposure: mixed (the pinned image listing; the declarations of the included headers, which carry their own credits).
// Code origin: original reconstruction written from the pinned image listing; the request, response and owner classes are those of ReplyRequest.h.
// SPDX-License-Identifier: CC0-1.0
// GetContentRequest_1354980: OBSERVED; the message that the function logs names the request GetContentRequest
// ContentDetails_1354980, ContentHead_1354980, ContentRow_1354980, content, entry, entries, rows, unkAC70, Function13539f0, Text_1af3d30, Convert_13ff9a0, Function1354d90: GUESS(low) STANDIN; original names are unknown
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "CreateCollectionRequest_134e620.h"
#include "ReplyRequest.h"

// The first part of the value. The merged Obj134d980_134d980.h has its members as Obj1353c00; that type is not used here, since its
// constructor is not noexcept, while the image has no clean-up for a value whose first part fails to construct.
struct ContentHead_1354980
{
    ContentHead_1354980() noexcept;  // callee at 0x1353c00
    ~ContentHead_1354980();          // callee at 0x1354440

    std::uint64_t unk0000[0x59A8 / 8];  // 0000
};
static_assert(sizeof(ContentHead_1354980) == 0x59A8, "ContentHead_1354980 size");

// An element of the last list; only its size is known.
struct ContentRow_1354980
{
    std::uint64_t unk00[0x120 / 8];  // 000
};

// What the service tells about one content.
class ContentDetails_1354980
{
public:
    ContentHead_1354980                 content;                    // 0000
    CollectionEntry                     entry = CollectionEntry();  // 59A8
    InlineArray<CollectionEntry, 12>    entries;                    // 5F50
    InlineArray<ContentRow_1354980, 8>  rows;                       // A350
    std::uint64_t                       unkAC70 = 0;                // AC70
};
static_assert(offsetof(ContentDetails_1354980, entry) == 0x59A8, "ContentDetails_1354980 entry offset");
static_assert(offsetof(ContentDetails_1354980, entries) == 0x5F50, "ContentDetails_1354980 entries offset");
static_assert(offsetof(ContentDetails_1354980, rows) == 0xA350, "ContentDetails_1354980 rows offset");
static_assert(sizeof(ContentDetails_1354980) == 0xAC78, "ContentDetails_1354980 size");

// Fills the value in from the JSON answer. The merged Obj13ff9a0.h declares the same function with other parameter types.
void Convert_13ff9a0(void* a_json, ContentDetails_1354980* a_value, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

// Releases the value. The merged FreeFunction_13539f0.h declares the same function with another parameter type.
void Function13539f0(void* a_value);

extern "C" {
extern const char Text_1af3d30[];  // the error line for a reply without the answer
}

// A request for the details of a content.
class GetContentRequest_1354980 : public ReplyRequest<ObjectOwner<ContentDetails_1354980>>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x1354980

    // Called first with every reply. guess: it writes it to the log.
    void Function1354d90(ServiceReply& a_reply);
};
