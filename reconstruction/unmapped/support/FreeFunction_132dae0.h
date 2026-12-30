// Source exposure: mixed (the pinned image listing; the sources of the included unmapped/support/BSAsyncRequest_12b1fc0.h, unmapped/support/BSContentId.h, unmapped/support/Buffer126ded0.h, unmapped/support/Buffer1281dd0.h, unmapped/support/FixedList.h, unmapped/support/FixedVector_1404890.h, unmapped/support/FreeFunction_133d920.h and unmapped/support/StdAllocator.h, run-time type information, community declarations, CrashLogger PDB names and sibling symbol names among them, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// SearchPlayerBundles_132dae0, SendSearchPlayerBundles: GUESS(low); named after the request name that the function records
// bnet::ICopyableCallable, BSPlatform::BSAsyncRequest, BSPlatform::BNetResult, bnet::Callback, bnet::HttpResponseInfo, bnet::AsyncOperationProxy, bnet::UniquePtr, BSPlatform::BSContentId, BSPlatform::BSUserContent, bnet::impl::StdAllocator: EXE_RTTI; as in the included headers
// bnet::impl::FixedVector: CRASHLOGGER_PDB(59818@2026.10.24); as in the included header
// BundleSearchParams, unk358, unk398, text, unk450, unk5F0, unk630: GUESS(low); as in the merged header of this class, where the first list has another type
// RegisterRequest, NameRequest, GetService, Service_12e8b90, kInvalidRequest, Obj1252f90, Function1252f90, GetText, Buffer126ded0, Buffer1281dd0, FixedList, push_back, SetDefaults_133d920, InlineString, bnet::Optional, SearchParams, Function, Params: GUESS(low); as in the included headers
// ContentIdIterator, ContentIds_132dae0, Begin, End, Items, pItem, BundleAgent_132dae0, unk00, client, Handler_1af00f0, Destroy_133b860, FoundCallback_132dae0, gRequestName_1aef6e8: GUESS(low)
// bnet::Mods::ListBundlesResponse: EXE_RTTI; as in the merged unmapped/support/FreeFunction_132d020.h
// BSTArray, data, size: from bscore/BSTArray.h, labelled there
// BundlesCallback, Mods: GUESS(low); as in the merged unit of the search for the default bundles
// a_other, a_item, a_agent, a_ids, a_callback, a_params, a_service, a_callable, number, params, proxy, it: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "BSAsyncRequest_12b1fc0.h"
#include "BSContentId.h"
#include "Buffer126ded0.h"
#include "Buffer1281dd0.h"
#include "FixedList.h"
#include "FixedVector_1404890.h"
#include "FreeFunction_133d920.h"
#include "StdAllocator.h"

namespace bnet { namespace Mods {
class ListBundlesResponse;
}}  // namespace bnet::Mods
using BundlesCallback = bnet::Callback<bnet::UniquePtr<bnet::Mods::ListBundlesResponse>, bnet::HttpResponseInfo>;

// What a search for bundles asks for.
// RULE-EXCEPTION: R1, the function adds to the first list through the push_back of bnet::impl::FixedVector; the type the merged BundleSearchParams.h gives that list has no such add.
struct BundleSearchParams : public SearchParams
{
    // noexcept: a_callback waits for its clean-up at this call, which has no entry in the exception data while the later call of SetDefaults_133d920 has one; the callee calls nothing and only writes constants into the object, so it cannot throw.
    BundleSearchParams() noexcept;  // callee at 0x13356d0
    ~BundleSearchParams();          // callee at 0x1336f00

    bnet::impl::FixedVector<const char*, 4, 1, 0, bnet::impl::StdAllocator<const char*>> unk358;  // 358
    bnet::Optional<InlineString<0x40>>                                                   unk398;  // 398
    bnet::Optional<InlineString<0x28>>                                                   text;    // 400
    FixedList<Buffer126ded0, std::uint64_t, 0x30>                                        unk450;  // 450
    FixedList<Buffer1281dd0, std::uint64_t, 0x4>                                         unk5F0;  // 5F0
    bnet::Optional<bool>                                                                 unk630;  // 630
};
static_assert(offsetof(BundleSearchParams, unk630) == 0x630, "BundleSearchParams::unk630 offset");

// A place in an array of ids.
class ContentIdIterator
{
public:
    // Starts at the given element.
    explicit ContentIdIterator(const BSPlatform::BSContentId* a_item) : pItem(a_item) {}
    // Copies the place.
    ContentIdIterator(const ContentIdIterator& a_other) : pItem(a_other.pItem) {}
    // Has nothing to release.
    ~ContentIdIterator() {}

    // The id at this place.
    const BSPlatform::BSContentId& operator*() const { return *pItem; }

    // Steps to the next id.
    ContentIdIterator& operator++()
    {
        ++pItem;
        return *this;
    }

    // True when the two places differ.
    bool operator!=(const ContentIdIterator& a_other) const { return pItem != a_other.pItem; }

    const BSPlatform::BSContentId* pItem;  // 00
};

// The ids that are asked about.
struct ContentIds_132dae0 : public BSTArray<BSPlatform::BSContentId>
{
    // The elements.
    const BSPlatform::BSContentId* Items() const { return static_cast<const BSPlatform::BSContentId*>(data); }
    // The first element, or null when the array is empty.
    ContentIdIterator Begin() const { return ContentIdIterator(size == 0 ? nullptr : Items()); }
    // Past the last element, or null when the array is empty.
    ContentIdIterator End() const { return ContentIdIterator(size == 0 ? nullptr : Items() + size); }
};

// The object that asks.
struct BundleAgent_132dae0
{
    void*       unk00;   // 00
    Obj1252f90* client;  // 08
};

struct Handler_1af00f0
{
    void operator()(BundlesCallback::Params&& a_params) const;
};
void Destroy_133b860(BundlesCallback::Function::ICopyableCallable* a_callable);  // callee at 0x133b860

bnet::AsyncOperationProxy SendSearchPlayerBundles(Service_12e8b90* a_service, const BundleSearchParams& a_params, const BundlesCallback& a_callback);  // callee at 0x12e6530

namespace BSPlatform {
class BSUserContent;
}  // namespace BSPlatform
using FoundCallback_132dae0 = std::function<void(BSPlatform::BNetResult, std::uint64_t, const BSTArray<BSPlatform::BSUserContent>&)>;

extern const char gRequestName_1aef6e8[];

std::uint64_t SearchPlayerBundles_132dae0(BundleAgent_132dae0* a_agent, const ContentIds_132dae0& a_ids, FoundCallback_132dae0 a_callback);  // compared: 0x132dae0
