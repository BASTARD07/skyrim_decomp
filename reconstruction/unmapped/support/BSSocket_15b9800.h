// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSSocket::Func0_14135BF50: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSocket, Result_15b9800, send, handle, Init: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) std::int32_t __stdcall send(void* a_socket, const char* a_buf, std::int32_t a_len, std::int32_t a_flags);

struct Result_15b9800
{
    Result_15b9800* Init(std::int32_t a_result);  // external: 0x15b9ca0
};

class BSSocket
{
public:
    Result_15b9800* Func0_14135BF50(Result_15b9800* a_out, const char* a_buf, std::size_t a_len);  // compared: 0x15b9800

    std::uint8_t unk00[0x08];  // 00
    void* handle;              // 08
};
static_assert(offsetof(BSSocket, handle) == 0x08, "BSSocket::handle offset");
