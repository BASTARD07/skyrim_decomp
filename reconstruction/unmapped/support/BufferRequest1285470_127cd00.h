// Source exposure: mixed (the pinned image listing; the jsoncpp library; community headers and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTArray::operator[], treated as adapted, has the form of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (MIT), through bscore/BSTArray_ce0a20.h
// VersionNumbers_127cd00, Functioneac4d0, Function12ed0d0, g_versionKey_127cd00, g_messageKey_127cd00, g_flagKey_127cd00, a_json, a_out: GUESS(low)
// Json::Value, Json::Reader: COMMUNITY(open-source-parsers/jsoncpp@9cb88d2c, MIT); from the included headers, labelled there
// BufferRequest1285470, OnBuffer_127cd00, a_result, a_buffer: GUESS(low) STANDIN; named as in the merged BufferCapture0953dfb8_1285470.h
// state, onDone, message, unk00, unk80: GUESS(low)
// BSPlatform::BNetResult: EXE_RTTI; name and kind from the std::function table's type name, as in that header
// BSString: from bscore/BSString_10d710.h, labelled there
// NumberList1285a60, Function1285a60: from TextList1285a60.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <string>

#include "../../bscore/BSString_10d710.h"
#include "Reader.h"
#include "TextList1285a60.h"
#include "Value.h"

namespace BSPlatform
{
    enum BNetResult : int;
}

// The object that made the requests, up to what the handler of this reply uses. The merged BufferCapture0953dfb8_1285470.h declares the
// same class without members, and TitleStorageBuffers127b3a0.h derives its own view of them from that one.
class BufferRequest1285470
{
public:
    void OnBuffer_127cd00(BSPlatform::BNetResult a_result, unsigned char* a_buffer);  // compared: 0x127cd00

    std::uint8_t                      unk00[0x28];  // 00
    std::int32_t                      state;        // 28
    std::function<void(std::int32_t)> onDone;       // 30
    BSString                          message;      // 70
    bool                              unk80;        // 80
};
static_assert(offsetof(BufferRequest1285470, unk80) == 0x80, "BufferRequest1285470::unk80 offset");

// The numbers of a version, which go away with their storage.
class VersionNumbers_127cd00 : public NumberList1285a60
{
public:
    ~VersionNumbers_127cd00() { Empty(); }
};

// guess: the version that runs, as a text.
const char* Functioneac4d0();  // callee at 0xeac4d0

bool Function12ed0d0(const Json::Value* a_json, std::string* a_out);  // callee at 0x12ed0d0

extern const char g_versionKey_127cd00[];  // data at 0x1ad17d0
extern const char g_messageKey_127cd00[];  // data at 0x1833070
extern const char g_flagKey_127cd00[];     // data at 0x1ad17e8
