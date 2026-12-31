// Source exposure: mixed (the pinned image listing; the executable's run-time type information; declarations and types from bscore/BSUserContent_584ba0.h, unmapped/support/BSAsyncRequest.h, unmapped/support/FreeFunction_12b4760.h and unmapped/support/FreeFunction_13ec100.h, labelled there).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ContentArray_127d790, OwnedContentArray_127d790, ContentCallback_127d790, ContentRequest_127d790, ListResponse_127d790, UniqueResponse_127d790, CallbackParams_127d790, MakeItemList_127d790, LogHttpResponse_127d790, FindRequest_127d790, RemoveRequest_127d790, MapError_127d790, ConvertContent_127d790, Function127d790, unk00, records28, ptr, deleter, requestId, response, error, httpInfo: GUESS(low) STANDIN
// BSPlatform::BSUserContent, BSPlatform::BSAsyncRequestBase, BSPlatform::BSAsyncRequest, BSPlatform::BNetResult, BSTArray, BSTArrayHeapAllocator, Record13ec100, HeapBlock, InlineList134d980, ItemList12b4760, Function12b4760: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "../../bscore/BSUserContent_584ba0.h"
#include "BSAsyncRequest.h"
#include "FreeFunction_12b4760.h"
#include "FreeFunction_13ec100.h"

using ContentArray_127d790 = BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator>;

struct OwnedContentArray_127d790 : ContentArray_127d790
{
    ~OwnedContentArray_127d790()
    {
        if (BSPlatform::BSUserContent* item = QItems()) {
            const std::uint32_t count = QSize();
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~BSUserContent();
                ++item;
            }
            Free();
            iSize = 0;
        }
    }
};

using ContentCallback_127d790 = std::function<void(BSPlatform::BNetResult, std::uint64_t, const ContentArray_127d790&)>;
using ContentRequest_127d790 = BSPlatform::BSAsyncRequest<ContentCallback_127d790>;

struct ListResponse_127d790
{
    std::uint64_t            unk00[5];   // 00
    HeapBlock<Record13ec100> records28;  // 28
};
static_assert(offsetof(ListResponse_127d790, records28) == 0x28, "ListResponse_127d790::records28 offset");

struct UniqueResponse_127d790
{
    // Releases the response through its deleter callback and clears the pointer.
    ~UniqueResponse_127d790()
    {
        if (deleter) {
            deleter(ptr);
        }
        ptr = nullptr;
    }

    ListResponse_127d790* ptr;                   // 00
    void (*deleter)(ListResponse_127d790*);      // 08
};
static_assert(sizeof(UniqueResponse_127d790) == 0x10, "UniqueResponse_127d790 size");

struct CallbackParams_127d790
{
    std::uint64_t          requestId;  // 00
    UniqueResponse_127d790 response;   // 08
    const void*            error;      // 18
    std::uint64_t          httpInfo;   // 20
};
static_assert(offsetof(CallbackParams_127d790, response) == 0x08, "CallbackParams_127d790::response offset");
static_assert(offsetof(CallbackParams_127d790, error) == 0x18, "CallbackParams_127d790::error offset");
static_assert(offsetof(CallbackParams_127d790, httpInfo) == 0x20, "CallbackParams_127d790::httpInfo offset");

static inline ItemList12b4760 MakeItemList_127d790(const InlineList134d980<std::uint64_t, 9>& a_list)
{
    const std::size_t count = a_list.count;
    const std::uint64_t* data = !a_list.heap.empty()
        ? a_list.heap.data()
        : reinterpret_cast<const std::uint64_t*>(a_list.inlineItems);
    return { data, count };
}

void LogHttpResponse_127d790(std::uint64_t a_requestId, const void* a_error, void* a_httpInfo);  // external: 0x12b1ec0
BSPlatform::BSAsyncRequestBase* FindRequest_127d790(std::uint64_t a_requestId);                  // external: 0x12b2b60
void RemoveRequest_127d790(std::uint64_t a_requestId);                                           // external: 0x12b2ef0
std::int32_t MapError_127d790(const void* a_error);                                              // external: 0x12b4840
BSPlatform::BSUserContent ConvertContent_127d790(const Record13ec100& a_record);                 // external: 0x125cf90

void Function127d790(void* a_self, CallbackParams_127d790 a_params);  // compared: 0x127d790
