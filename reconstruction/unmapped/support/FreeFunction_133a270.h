// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; BSPlatform::BSUserContentCollection layout adapted from unmapped/support/BSUserContent.h with default constructor declared.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPlatform::BSUserContentCollection: EXE_RTTI
// Response_133a270, Params_133a270, Handler_133a270, CollectionCallback_133a270, String_133a270, NumberedText_133a270, TextPair_133a270, ConvertResult_133a270, LogResult_133a270, FindRequest_133a270, PopulateCollection_133a270, ReleaseRequest_133a270: GUESS(low)
// BSPlatform::BSAsyncRequestBase, BSPlatform::BSAsyncRequest, BSPlatform::BNetResult, bnet::CallbackParams, bnet::HttpResponseInfo, bnet::UniquePtr, BSTArray: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>
#include <utility>

#include "../../bscore/BSTArray.h"
#include "BSAsyncRequest.h"
#include "Callback.h"

struct String_133a270
{
    char*         data00;
    std::uint16_t size08;
    std::uint16_t capacity0A;
};
static_assert(sizeof(String_133a270) == 0x10, "String_133a270 size");

struct NumberedText_133a270
{
    std::uint32_t  number00;
    String_133a270 text08;
};
static_assert(sizeof(NumberedText_133a270) == 0x18, "NumberedText_133a270 size");

struct TextPair_133a270
{
    std::uint32_t  field00;
    std::uint32_t  field04;
    String_133a270 first08;
    String_133a270 second18;
};
static_assert(sizeof(TextPair_133a270) == 0x28, "TextPair_133a270 size");

namespace BSPlatform {

class BSUserContentCollection
{
public:
    struct Entry;

    BSUserContentCollection();           // 0x1274f70
    virtual ~BSUserContentCollection();  // 0x1275170

    String_133a270                  field08;
    String_133a270                  field18;
    String_133a270                  field28;
    String_133a270                  field38;
    String_133a270                  field48;
    String_133a270                  field58;
    String_133a270                  field68;
    String_133a270                  field78;
    NumberedText_133a270            field88;
    String_133a270                  fieldA0;
    TextPair_133a270                fieldB0;
    bool                            flagD8;
    bool                            flagD9;
    bool                            flagDA;
    bool                            flagDB;
    bool                            flagDC;
    bool                            flagDD;
    bool                            flagDE;
    bool                            flagDF;
    bool                            flagE0;
    bool                            flagE1;
    bool                            flagE2;
    bool                            flagE3;
    bool                            flagE4;
    bool                            flagE5;
    std::uint32_t                   fieldE8;
    std::uint32_t                   fieldEC;
    std::uint64_t                   fieldF0;
    std::uint64_t                   fieldF8;
    std::shared_ptr<void>           field100;
    std::shared_ptr<void>           field110;
    BSTArray<std::shared_ptr<void>> field120;
    BSTArray<Entry>                 field138;
    BSTArray<Entry>                 field150;
    BSTArray<std::uint32_t>         field168;
    BSTArray<String_133a270>        field180;
};
static_assert(sizeof(BSUserContentCollection) == 0x198, "BSUserContentCollection size");

}  // namespace BSPlatform

struct Response_133a270;

struct Params_133a270 : bnet::CallbackParams<bnet::UniquePtr<Response_133a270>, bnet::HttpResponseInfo>
{
    // noexcept: target unwind map enters state 0 only after 0x12c8320 returns
    Params_133a270(Params_133a270&& a_other) noexcept;  // 0x12c8320
};
static_assert(offsetof(Params_133a270, response) == 0x08, "Params_133a270::response offset");
static_assert(offsetof(Params_133a270, result) == 0x18, "Params_133a270::result offset");
static_assert(offsetof(Params_133a270, info) == 0x20, "Params_133a270::info offset");
static_assert(sizeof(Params_133a270) == 0x450, "Params_133a270 size");

using CollectionCallback_133a270 = std::function<void(BSPlatform::BNetResult, std::uint64_t, const BSPlatform::BSUserContentCollection&)>;

BSPlatform::BNetResult           ConvertResult_133a270(std::uint64_t a_result);  // 0x12b4840
void                             LogResult_133a270(std::uint64_t a_requestId, std::uint64_t a_result, const bnet::HttpResponseInfo* a_info);  // 0x12b1ec0
BSPlatform::BSAsyncRequestBase*  FindRequest_133a270(std::uint64_t a_requestId);  // 0x12b2b60
void                             PopulateCollection_133a270(BSPlatform::BSUserContentCollection* a_collection, Response_133a270* a_response);  // 0x12755e0
void                             ReleaseRequest_133a270(std::uint64_t a_requestId);  // 0x12b2ef0

struct Handler_133a270
{
    void Invoke(Params_133a270&& a_params);  // compared: 0x133a270
    void Dispatch(Params_133a270 a_params) const;
};
