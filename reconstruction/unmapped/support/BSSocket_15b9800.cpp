// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15b9800 BSSocket::Func0_14135BF50
// Adapted bodies: none
#include "BSSocket_15b9800.h"

// Sends the buffer over the underlying socket handle and wraps the return value in a_out.
Result_15b9800* BSSocket::Func0_14135BF50(Result_15b9800* a_out, const char* a_buf, std::size_t a_len)
{
    const std::int32_t sent = send(handle, a_buf, static_cast<std::int32_t>(a_len), 0);
    a_out->Init(sent);
    return a_out;
}
