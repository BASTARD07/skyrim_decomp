// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15b9840 BSSocket::Func1_14135BF90
// Adapted bodies: none
#include "BSSocket_15b9840.h"

// Receives bytes from the socket handle, records the status in a_out, and writes the byte count when status matches OK.
SocketStatus15b9840* BSSocket::Func1_14135BF90(SocketStatus15b9840* a_out, char* a_buf, std::size_t a_len, std::int64_t* a_outBytes)
{
    const std::int32_t received = recv(handle, a_buf, static_cast<std::int32_t>(a_len), 0);
    a_out->Init(received);
    const std::int32_t count = (g_socketOkStatus15b9840 == a_out->code) ? received : 0;
    *a_outBytes = count;
    return a_out;
}
