// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-root-includes.json
// 0x141f4e0 Function141f4e0
#include "FreeFunction_141f4e0.h"

// Parses a notification WebSocket frame (2-byte system ID, 2-byte message ID, payload) from a_span.
OptionalFrame_141f4e0 Function141f4e0(ByteSpan_141f4e0* a_span)
{
    const std::size_t spanLen = a_span->size;
    if (spanLen < 4) {
        if (!LogFilter_141f4e0(gLogChannel_20d5020, 1)) {
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5020) <= 1) {
                Obj12f8170::Function12f8170(1, g_invalidFrameFmt_141f4e0, spanLen);
            }
            if (LogSinkEn_128c1a0(1, gLogChannel_20d5020)) {
                Obj12f81e0::Function12f81e0(1, g_invalidFrameFmt_141f4e0, spanLen);
            }
        }
        return OptionalFrame_141f4e0();
    }

    const std::uint8_t* const ptr1 = a_span->data;
    std::uint16_t rawSys = 0;
    memcpy_s(&rawSys, sizeof(rawSys), ptr1, sizeof(rawSys));
    *a_span = ByteSpan_141f4e0(ptr1, ptr1 + spanLen).Subspan(sizeof(rawSys));
    const std::uint16_t systemId = Ntohs_141f4e0(rawSys);

    const std::uint8_t* const ptr2 = a_span->data;
    std::uint16_t rawMsg = 0;
    memcpy_s(&rawMsg, sizeof(rawMsg), ptr2, sizeof(rawMsg));
    *a_span = ByteSpan_141f4e0(ptr2, ptr2 + a_span->size).Subspan(sizeof(rawMsg));
    const std::uint16_t messageId = Ntohs_141f4e0(rawMsg);

    const std::size_t payloadLen = a_span->size;
    const char* const payloadPtr = reinterpret_cast<const char*>(a_span->data);

    if (!LogFilter_141f4e0(gLogChannel_20d5020, 1)) {
        if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5020) <= 1) {
            const int clampedLen = payloadLen > 0x7FFFFFFFu ? 0x7FFFFFFF : static_cast<int>(payloadLen);
            Obj12f8170::Function12f8170(1, g_receivedFrameFmt_141f4e0, systemId, messageId, clampedLen, payloadPtr);
        }
        if (LogSinkEn_128c1a0(1, gLogChannel_20d5020)) {
            const int clampedLen = payloadLen > 0x7FFFFFFFu ? 0x7FFFFFFF : static_cast<int>(payloadLen);
            Obj12f81e0::Function12f81e0(1, g_receivedFrameFmt_141f4e0, systemId, messageId, clampedLen, payloadPtr);
        }
    }

    NotificationFrame_141f4e0 frame(systemId, messageId, payloadPtr, payloadLen);
    return OptionalFrame_141f4e0(std::move(frame));
}
