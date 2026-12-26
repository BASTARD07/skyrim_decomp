// Source exposure: mixed (the pinned image listing and its run-time type information; declarations of unmapped/support/BSUserContent.h, labelled there).
// Code origin: adapted from the merged twin 0x132b230 (unmapped/support/Function_132b230) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSUserContent, BSUserContentCollection: from unmapped/support/BSUserContent.h, labelled there
// BNetResult: EXE_RTTI; BSPlatform::BNetResult in the types of the callbacks' vtables (0x1aefac8 and others)
// kSuccess, ContentRequests_132b830, Request_132b830, Request_132bbd0, Request_132df90, Send_132b830, Send_132bbd0, Send_132df90, Unk00, Unk01, Unk02, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C: GUESS(low) STANDIN; the class is not identified
// ContentArray_132b830, ContentService_132b830, Request_132b830Handle, Release, CopyTo, Check, Wait, data, unk08, size, service, a_out, a_cb, a_status, a_response, result: GUESS(low) STANDIN
// Adapted bodies: the compared bodies are adapted from the merged twin 0x132b230 (unmapped/support/Function_132b230).
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "BSUserContent.h"

using BSPlatform::BSUserContent;
using BSPlatform::BSUserContentCollection;

// The answer to a request.
enum class BNetResult : std::int32_t
{
    kSuccess = 0
};

// An array of content: the items, then the count.
template <class T>
struct ContentArray_132b830
{
    void Release();                              // callee at 0xce0ed0, declared only
    void CopyTo(ContentArray_132b830* a_out) const;  // callee at 0x12c1b50, declared only
    T*            data;   // 00
    std::uint64_t unk08;  // 08
    std::uint32_t size;   // 10
};

struct ContentService_132b830
{
    bool Check();  // callee at 0x1252f90, declared only
};

struct Request_132b830Handle
{
    void Wait();  // callee at 0x12b2be0, declared only
};

class ContentRequests_132b830
{
public:
    virtual void Unk00();  // 00
    virtual void Unk01();  // 08
    virtual void Unk02();  // 10
    virtual Request_132b830Handle* Send_132b830(std::function<void(BNetResult, std::uint64_t, const ContentArray_132b830<BSUserContent>&)> a_cb);  // 18
    virtual Request_132b830Handle* Send_132bbd0(std::function<void(BNetResult, std::uint64_t, const ContentArray_132b830<BSUserContent>&)> a_cb);  // 20
    virtual void Unk05();  // 28
    virtual void Unk06();  // 30
    virtual void Unk07();  // 38
    virtual void Unk08();  // 40
    virtual void Unk09();  // 48
    virtual void Unk0A();  // 50
    virtual void Unk0B();  // 58
    virtual void Unk0C();  // 60
    virtual Request_132b830Handle* Send_132df90(std::function<void(BNetResult, std::uint64_t, const ContentArray_132b830<BSUserContentCollection>&)> a_cb);  // 68

    std::int32_t Request_132b830(ContentArray_132b830<BSUserContent>* a_out);            // compared: 0x132b830
    std::int32_t Request_132bbd0(ContentArray_132b830<BSUserContent>* a_out);            // compared: 0x132bbd0
    std::int32_t Request_132df90(ContentArray_132b830<BSUserContentCollection>* a_out);  // compared: 0x132df90

    ContentService_132b830* service;  // 08
};
static_assert(offsetof(ContentRequests_132b830, service) == 0x08, "service offset");
