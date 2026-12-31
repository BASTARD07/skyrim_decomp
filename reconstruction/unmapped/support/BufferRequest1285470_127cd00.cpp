// Source exposure: mixed (the pinned image listing; the jsoncpp library; community headers and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x127cd00 BufferRequest1285470::OnBuffer_127cd00
// CI hash: 0x127cd00 ?OnBuffer_127cd00@BufferRequest1285470@@QEAAXW4BNetResult@BSPlatform@@PEAE@Z
// Adapted bodies: BSTArray::operator[], treated as adapted, has the form of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (MIT), through bscore/BSTArray_ce0a20.h
// IsNewer, a_need, a_have, major, running, kSucceeded, kFailed, kTooOld, result: GUESS(low)
#include "BufferRequest1285470_127cd00.h"

// Whether the first two numbers of the version that is asked for are above those of the running one.
static inline bool IsNewer(VersionNumbers_127cd00& a_need, VersionNumbers_127cd00& a_have)
{
    if (a_need.QSize() >= 2 && a_have.QSize() >= 2) {
        const std::int32_t major = a_have[0];
        return a_need[0] > major || (a_need[0] == major && a_need[1] > a_have[1]);
    }
    return false;
}

// Reads the answer to the request and tells the waiting side how it went.
void BufferRequest1285470::OnBuffer_127cd00(BSPlatform::BNetResult a_result, unsigned char* a_buffer)
{
    constexpr std::int32_t kSucceeded = 0;
    constexpr std::int32_t kFailed = 1;
    constexpr std::int32_t kTooOld = 2;

    const std::int32_t result = static_cast<std::int32_t>(a_result);
    if (result == 0) {
        state = kSucceeded;
        Json::Value  root;
        Json::Reader reader;
        if (reader.parse(std::string(reinterpret_cast<const char*>(a_buffer)), root, true)) {
            Json::Value version = root[g_versionKey_127cd00];
            if (!version.isNull() && version.isString()) {
                if (const char* const text = version.asCString()) {
                    VersionNumbers_127cd00 required;
                    Function1285a60(text, required);
                    VersionNumbers_127cd00 current;
                    const char* const running = Functioneac4d0();
                    Function1285a60(running, current);
                    if (IsNewer(required, current)) {
                        state = kTooOld;
                    }
                }
            }

            Json::Value messageValue = root[g_messageKey_127cd00];
            if (!messageValue.isNull()) {
                std::string characters;
                if (Function12ed0d0(&messageValue, &characters)) {
                    message.Set(characters.c_str());
                }
            }
            unk80 = true;

            Json::Value flag = root[g_flagKey_127cd00];
            if (!flag.isNull() && flag.isBool()) {
                unk80 = flag.asBool();
            }
        }
    } else {
        switch (result) {
        case 0x26:
        case 0x27:
        case 0x2D:
            state = kSucceeded;
            break;
        default:
            state = kFailed;
            break;
        }
    }

    if (onDone) {
        onDone(state);
    }
}
