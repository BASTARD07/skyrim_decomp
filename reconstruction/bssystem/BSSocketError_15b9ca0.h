// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSSocketError, BSSocketError::code, BSSocketError::kSuccess, BSSocketError::kWouldBlock, BSSocketError::kConnectionReset, BSSocketError::kNotConnected, BSSocketError::kTimedOut, BSSocketError::kUnknown, WSAGetLastError: GUESS(low)
// BSSocketError::FromPlatformCode: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) std::int32_t WSAGetLastError();

class BSSocketError
{
public:
    BSSocketError() = default;
    explicit BSSocketError(std::int32_t a_code);

    static BSSocketError FromPlatformCode(std::int32_t a_result);  // compared: 0x15b9ca0

    static const BSSocketError kSuccess;
    static const BSSocketError kWouldBlock;
    static const BSSocketError kConnectionReset;
    static const BSSocketError kNotConnected;
    static const BSSocketError kTimedOut;
    static const BSSocketError kUnknown;

private:
    std::int32_t code;  // 00
};
static_assert(sizeof(BSSocketError) == 0x4, "BSSocketError size");
