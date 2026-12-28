// Source exposure: mixed (community declarations; CrashLogger PDB names; names of the Windows socket library; merged units of this project: the included headers, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Recipe reason: Havok is built with the older compiler and without exceptions; the image has no cleanup data for the text buffer.
// 0xabaf80 hkBsdSocket::Func11_1409DEFE0
// CI hash: 0xabaf80 ?Func11_1409DEFE0@hkBsdSocket@@QEAAPEAV1@XZ
// Adapted bodies: none
// hkBsdSocket::Func11_1409DEFE0: CRASHLOGGER_PDB(59818@2026.10.24)
// kReportSize, kMessageReport, kNoMessageId, kReportLine, kTcpLevel, kNoDelayOption, read, except, timeout, length, client, text, buffer, stream, noDelay: GUESS(low)
// Every other name comes from the included header and is labelled there.
#include "hkBsdSocket_abaf80.h"

namespace
{
    constexpr std::int32_t kReportSize = 512;
    constexpr std::int32_t kMessageReport = 0;
    constexpr std::int32_t kNoMessageId = -1;
    constexpr std::int32_t kReportLine = 463;
    constexpr int kTcpLevel = 6;
    constexpr int kNoDelayOption = 1;
}

// Takes a connection that waits at this socket and returns a new socket object for it, or null when none waits.
hkBsdSocket* hkBsdSocket::Func11_1409DEFE0()
{
    // Every test that fails leaves this block.
    do {
        if (socket == kNoSocket) {
            break;
        }
        SocketSet read;
        read.count = 1;
        read.sockets[0] = socket;
        SocketSet except;
        except.count = 1;
        except.sockets[0] = socket;
        SocketTimeout timeout = { 0, 0 };
        if (select(static_cast<int>(socket) + 1, &read, nullptr, &except, &timeout) <= 0) {
            break;
        }
        if (!__WSAFDIsSet(socket, &read)) {
            break;
        }
        SocketAddress       address;
        int                 length = sizeof(address);
        const std::uint64_t client = accept(socket, &address, &length);
        // BUG: original reports the connection before it tests whether there is one; without one the address is not set.
        hkStringBuf text;
        text.Printf(g_format19bff50, inet_ntoa(address.address), ntohs(address.port));
        {
            char        buffer[kReportSize];
            hkErrStream stream(buffer, sizeof(buffer));
            stream << text;
            g_hkError->Message(kMessageReport, kNoMessageId, buffer, g_file19bff08, kReportLine);
        }
        if (client == kNoSocket) {
            break;
        }
        int noDelay = 1;
        setsockopt(client, kTcpLevel, kNoDelayOption, &noDelay, sizeof(noDelay));
        return new hkBsdSocket(client);
    } while (false);
    return nullptr;
}
