// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConnectJob147a710, Function147a710, Function147b5e0, Socket147a710, NetworkEvents147a710, Function13e2fe0, Function13e3200, unk18, unk38, socket, handle, unk48, connectEvent, pendingWork, queue, events, errorCodes, a_error, a_text, a_code: GUESS(low) STANDIN
// g_waitText1b1f5f8, g_enumText1b1f610, g_eventText1b1f620, g_connectText1b1f640, g_successText1b1f650, gLogChannel_20d5020: GUESS(low)
// WSAWaitForMultipleEvents, WSAEnumNetworkEvents: functions of Windows, by the names in the import table; parameters as documented by Microsoft
// PrimaryBase130a390, BaseWork_14842d0, Holder_12dd9e0, Push_12dd9e0, bnet::UniquePtr: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_14842d0.h"
#include "Object130a390.h"

// What a socket reports: the events as bits, and an error code for each. The layout is that of the Windows structure.
struct NetworkEvents147a710
{
    std::int32_t events;          // 00
    std::int32_t errorCodes[10];  // 04
};
static_assert(sizeof(NetworkEvents147a710) == 0x2C, "NetworkEvents147a710 size");

extern "C" {
__declspec(dllimport) std::uint32_t __stdcall WSAWaitForMultipleEvents(std::uint32_t a_count, void* const* a_events,
    std::int32_t a_waitAll, std::uint32_t a_timeout, std::int32_t a_alertable);  // rva: 0x17c8b60
__declspec(dllimport) std::int32_t __stdcall WSAEnumNetworkEvents(std::uint64_t a_socket, void* a_event,
    NetworkEvents147a710* a_events);  // rva: 0x17c8b80
}

extern "C" unsigned int gLogChannel_20d5020;  // data at 0x20d5020

extern const char g_waitText1b1f5f8[];     // data at 0x1b1f5f8
extern const char g_enumText1b1f610[];     // data at 0x1b1f610
extern const char g_eventText1b1f620[];    // data at 0x1b1f620
extern const char g_connectText1b1f640[];  // data at 0x1b1f640
extern const char g_successText1b1f650[];  // data at 0x1b1f650

// The first one has the same result as LastError13e2fe0 of the merged Socket147b0d0_147b0d0.h; the headers that name the second one
// give it no 64-bit result, which this caller passes on.
std::uint64_t Function13e2fe0();                     // callee at 0x13e2fe0, guess: the last error of Windows as a result
std::uint64_t Function13e3200(std::int32_t a_code);  // callee at 0x13e3200, guess: a socket error as a result

// The part of the socket object that is read.
struct Socket147a710
{
    std::uint64_t handle;  // 00
};

// A job that waits for a socket to connect. A partial view.
class ConnectJob147a710 : public PrimaryBase130a390
{
public:
    void Function147a710();  // compared: 0x147a710

    // Ends the job with an error; Fail of the merged Socket147b0d0_147b0d0.h, which is probably another view of this class with the same
    // event. The merged Resolver_147b410 has this address as a member that takes two texts.
    void Function147b5e0(std::uint64_t a_error, const char* a_text);  // callee at 0x147b5e0

    std::uint8_t                      unk18[0x20];   // 18
    std::uint64_t                     unk38;         // 38
    Socket147a710*                    socket;        // 40
    std::uint8_t                      unk48[0xB0];   // 48
    void*                             connectEvent;  // F8
    bnet::UniquePtr<BaseWork_14842d0> pendingWork;   // 100
    Holder_12dd9e0                    queue;         // 110
};
static_assert(offsetof(ConnectJob147a710, unk38) == 0x38, "ConnectJob147a710::unk38 offset");
static_assert(offsetof(ConnectJob147a710, socket) == 0x40, "ConnectJob147a710::socket offset");
static_assert(offsetof(ConnectJob147a710, connectEvent) == 0xF8, "ConnectJob147a710::connectEvent offset");
static_assert(offsetof(ConnectJob147a710, pendingWork) == 0x100, "ConnectJob147a710::pendingWork offset");
static_assert(offsetof(ConnectJob147a710, queue) == 0x110, "ConnectJob147a710::queue offset");
