// Source exposure: mixed (the pinned image listing; leaves/GuardedDestroyCallbacks.h, unmapped/support/FreeFunction_13ffb50.h, ReplyRequest.h and StdAllocator.h, which carry their own credits).
// Code origin: written from the pinned image listing; the start and the end of Read are adapted, the rest is original. The request, response and owner classes are those of ReplyRequest.h.
// SPDX-License-Identifier: CC0-1.0
// GetCuratedListRequest_135a400: OBSERVED; the message that Read logs names a GetCuratedListRequest
// ListEntryKind_135a400, Content, Bundle, Collection, ListEntry_135a400, ListEntry_135a400::kind, ListEntry_135a400::order, OrderedCuratedList_135a400, entries: GUESS(low)
// Function135abf0, Text_1af52a0: GUESS(low) STANDIN; named by address
// GuardedDestroyCallbacks: from leaves/GuardedDestroyCallbacks.h, labelled there
// Destroy1358cc0: GUESS(low) STANDIN; a method of that class
// CuratedList_13ffb50, ConvertGetCuratedListResponse_13ffb50, bundles, collections, contents: from unmapped/support/FreeFunction_13ffb50.h, labelled there
// ReplyRequest, ObjectOwner, FinishedResponse, ServiceReply, Read, AsHttpResponse, Function133fbb0, Get, IsError, JsonMessage, JsonState, LogError, MakeOwned, Text_1af2d60, Text_1af2d78, bodyLength, data, text: from unmapped/support/ReplyRequest.h, labelled there
// kMissingError, FindJson_13e6bd0, HttpResponse_GetData, bnet::impl::StdAllocator: from unmapped/support/JsonText.h, unmapped/support/FreeFunction_13e05f0.h and unmapped/support/StdAllocator.h, labelled there
// a_lhs, a_reply, a_rhs, bundleCount, collectionCount, contentCount, i, json, message, next, position, result, state, value: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../../leaves/GuardedDestroyCallbacks.h"
#include "FreeFunction_13ffb50.h"
#include "ReplyRequest.h"
#include "StdAllocator.h"

// What an entry of a curated list is. guess: the meaning, after the list that the entry comes from.
enum class ListEntryKind_135a400 : std::uint64_t
{
    Content = 1,
    Bundle = 2,
    Collection = 3
};

// One entry of a curated list: what it is and its position.
class ListEntry_135a400
{
public:
    ListEntryKind_135a400 kind{};     // 00
    std::uint64_t         order = 0;  // 08
};
static_assert(sizeof(ListEntry_135a400) == 0x10, "ListEntry_135a400 size");

// A curated list with one entry for each of its contents, collections and bundles, sorted by position.
class OrderedCuratedList_135a400 : public CuratedList_13ffb50
{
public:
    std::vector<ListEntry_135a400, bnet::impl::StdAllocator<ListEntry_135a400>> entries;  // CE0
};
static_assert(sizeof(OrderedCuratedList_135a400) == 0xCF8, "OrderedCuratedList_135a400 size");

extern "C" {
extern const char Text_1af52a0[];  // the error line for a reply without the answer
}

// A request for a curated list.
class GetCuratedListRequest_135a400 : public ReplyRequest<ObjectOwner<OrderedCuratedList_135a400>>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x135a400

    // Called first with every reply. guess: keeps its codes and its text as the error of the response. main compares 0x135abf0 as SetError of
    // FailingRequest, whose header declares a second ServiceReply and cannot be included here.
    void Function135abf0(ServiceReply& a_reply);  // callee at 0x135abf0
};
