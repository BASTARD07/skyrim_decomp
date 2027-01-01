// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x15970d0 SwapMessageEndian15970d0
// CI hash: 0x15970d0 ?SwapMessageEndian15970d0@@YAXPEAUSystemMonitorHeader1597b50@@@Z
// Adapted bodies: none
#include "FreeFunction_15970d0.h"

#include "BSSystemMonitorMessage_1597800.h"
#include "SystemMonitorMessage1597f40.h"
#include "SystemMonitorMessage1598420.h"
#include "SystemMonitorMessage1598500.h"
#include "SystemMonitorMessage15985c0.h"
#include "SystemMonitorMessage1598850.h"
#include "SystemMonitorMessage1598a50.h"

// Reverses the byte order of a received system monitor message in place, unless its version already reads as 1.
// The id, read in our byte order, says which words follow the header; messages with other ids than these stay as they are.
void SwapMessageEndian15970d0(SystemMonitorHeader1597b50* message)
{
    if (message->version == 1) {
        return;
    }
    std::uint32_t id = message->id;
    ENDIAN(id);
    switch (static_cast<std::int32_t>(id)) {
    case 1:
    case 5:
    case 6:
    case 19:
        message->SwapHeader();
        break;
    case 3:
    case 4:
    case 7:
    case 22:
    {
        SystemMonitorMessage15970d0* const body = static_cast<SystemMonitorMessage15970d0*>(message);
        body->SwapHeader();
        ENDIAN(body->unk0C);
        break;
    }
    case 8:
    case 20:
    case 23:
    {
        SystemMonitorMessage1597b50* const body = static_cast<SystemMonitorMessage1597b50*>(message);
        body->SwapHeader();
        ENDIAN(body->unk0C);
        ENDIAN(body->unk10);
        break;
    }
    case 9:
    {
        SystemMonitorMessage1598420* const body = static_cast<SystemMonitorMessage1598420*>(message);
        body->SwapHeader();
        ENDIAN(body->unk10);
        ENDIAN(body->unk18);
        ENDIAN(body->unk20);
        break;
    }
    case 10:
    {
        SystemMonitorMessage1598500* const body = static_cast<SystemMonitorMessage1598500*>(message);
        body->SwapHeader();
        ENDIAN(body->unk4C);
        ENDIAN(body->unk50);
        break;
    }
    case 11:
    case 12:
    {
        SystemMonitorMessage15985c0* const body = static_cast<SystemMonitorMessage15985c0*>(message);
        body->SwapHeader();
        ENDIAN(body->unk10C);
        break;
    }
    case 13:
        static_cast<SystemMonitorMessage1598720*>(message)->SwapEndian();
        break;
    case 15:
    {
        SystemMonitorMessage1598850* const body = static_cast<SystemMonitorMessage1598850*>(message);
        body->SwapHeader();
        SwapBytes1598850(body->unk10);
        ENDIAN(body->unk18);
        break;
    }
    case 16:
        static_cast<SystemMonitorMessage1598930*>(message)->SwapEndian();
        break;
    case 17:
    {
        SystemMonitorMessage1598a50* const body = static_cast<SystemMonitorMessage1598a50*>(message);
        body->SwapHeader();
        ENDIAN(body->unk10);
        ENDIAN(body->unk18);
        break;
    }
    case 18:
        static_cast<SystemMonitorMessage1598b80*>(message)->SwapEndian();
        break;
    case 21:
        static_cast<SystemMonitorMessage1597cd0*>(message)->SwapEndian();
        break;
    case 24:
    {
        SystemMonitorMessage1597f40* const body = static_cast<SystemMonitorMessage1597f40*>(message);
        body->SwapHeader();
        ENDIAN(body->unk0C);
        ENDIAN(body->unk10);
        ENDIAN(body->unk14);
        break;
    }
    case 25:
        static_cast<SystemMonitorMessage1598020*>(message)->SwapEndian();
        break;
    case 27:
        static_cast<SystemMonitorMessage1598120*>(message)->SwapEndian();
        break;
    case 29:
        static_cast<SystemMonitorMessage1598d40*>(message)->SwapEndian();
        break;
    }
}
