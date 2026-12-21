// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSSocket::Func1_14135BF90: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSocket, SocketStatus15b9840, recv, g_socketOkStatus15b9840, handle, Init, code: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) std::int32_t __stdcall recv(void* a_socket, char* a_buf, std::int32_t a_len, std::int32_t a_flags);

extern std::int32_t g_socketOkStatus15b9840;

struct SocketStatus15b9840
{
    SocketStatus15b9840* Init(std::int32_t a_result);  // external: 0x15b9ca0

    std::int32_t code;  // 00
};
static_assert(offsetof(SocketStatus15b9840, code) == 0x00, "SocketStatus15b9840::code offset");

class BSSocket
{
public:
    SocketStatus15b9840* Func1_14135BF90(SocketStatus15b9840* a_out, char* a_buf, std::size_t a_len, std::int64_t* a_outBytes);  // compared: 0x15b9840

    std::uint8_t unk00[0x08];  // 00
    void* handle;              // 08
};
static_assert(offsetof(BSSocket, handle) == 0x08, "BSSocket::handle offset");
