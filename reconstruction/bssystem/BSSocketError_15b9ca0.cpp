// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x15b9ca0 BSSocketError::FromPlatformCode
// Adapted bodies: none
#include "BSSocketError_15b9ca0.h"

namespace
{
    constexpr std::int32_t kSocketError = -1;
    constexpr std::int32_t kWsaWouldBlock = 10035;
    constexpr std::int32_t kWsaConnReset = 10054;
    constexpr std::int32_t kWsaNotConn = 10057;
    constexpr std::int32_t kWsaTimedOut = 10060;
}

// Translates a Winsock error result into a BSSocketError value.
BSSocketError BSSocketError::FromPlatformCode(std::int32_t a_result)
{
    BSSocketError error = kSuccess;
    if (a_result == kSocketError) {
        switch (WSAGetLastError()) {
        case kWsaWouldBlock:
            error = kWouldBlock;
            break;
        case kWsaConnReset:
            error = kConnectionReset;
            break;
        case kWsaNotConn:
            error = kNotConnected;
            break;
        case kWsaTimedOut:
            error = kTimedOut;
            break;
        default:
            error = kUnknown;
            break;
        }
    }
    return error;
}
