// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names, only in included headers; the pinned image listing).
// Code origin: written from the pinned image listing over the merged Socket147b750.h and SocketConnect1479180.h of unmapped/support (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: SocketHandle147b200::IsClosed and Connect, and SocketJob147b200::StartConnect, from IsClosed, Receive and Start of Socket147b750.h.
// Socket147b200, SocketHandle147b200, SocketJob147b200: GUESS(low) STANDIN; the classes that Socket147b750.h has as Socket147b750, SocketHandle147b750 and SocketJob147b750, with the step that connects
// SocketEventMaker147b200, Make, Slot00, Slot01, Slot02: GUESS(low) STANDIN; only the fourth slot is known from its call
// Connect147b200, Connect, StartConnect, IsClosed, DeleteConnect1478f60: GUESS(low)
// handle, job, operation, proxy, a_job, a_host, a_port, a_queue, a_maker: GUESS(low)
// SocketJob147b750, ReleaseCheck147b8a0, SocketConnect1479180, ConnectReply1479180, MakeSocketConnect1479180, bnet::AsyncOperationProxy, bnet::UniquePtr: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

#include "Socket147b750.h"
#include "SocketConnect1479180.h"
#include "UniquePtr.h"

// Deletes a job that connects a socket.
void DeleteConnect1478f60(SocketConnect1479180* a_job);  // callee at 0x1478f60, declared only

// Makes the object that a socket keeps while it is in use.
class SocketEventMaker147b200
{
public:
    virtual void                  Slot00();  // 00
    virtual void                  Slot01();  // 01
    virtual void                  Slot02();  // 02
    virtual bnet::UniquePtr<void> Make();    // 03
};

// The job that owns a socket, with the step that connects it.
class SocketJob147b200 : public SocketJob147b750
{
public:
    // Starts a job that connects the socket to a host. The reply goes to a_queue; the job itself gets no queue.
    bnet::AsyncOperationProxy Connect(const wchar_t* a_host, std::uint16_t a_port, void* const& a_queue, SocketEventMaker147b200& a_maker)
    {
        return StartConnect(a_host, a_port, a_queue, a_maker);
    }

private:
    // What Start of the base does for the other jobs: makes the job, adds it to those that this one runs and returns
    // the proxy for it. A function outside of this class makes this one.
    bnet::AsyncOperationProxy StartConnect(const wchar_t* a_host, std::uint16_t a_port, void* const& a_queue, SocketEventMaker147b200& a_maker)
    {
        unk1A8 = a_maker.Make();
        bnet::UniquePtr<SocketConnect1479180> operation(
            MakeSocketConnect1479180(&socketHandle, a_host, a_port, nullptr, ConnectReply1479180{ this, a_queue }), &DeleteConnect1478f60);
        bnet::AsyncOperationProxy proxy(operation.Get());
        Slot00(std::move(operation));
        return proxy;
    }
};

// Points at the job of a socket.
struct SocketHandle147b200
{
    // Reports whether the job is absent or its socket was closed.
    bool IsClosed() const { return job == nullptr || job->closedFlag; }

    // Lets the job connect.
    bnet::AsyncOperationProxy Connect(const wchar_t* a_host, std::uint16_t a_port, void* const& a_queue, SocketEventMaker147b200& a_maker)
    {
        ReleaseCheck147b8a0(IsClosed());
        return job->Connect(a_host, a_port, a_queue, a_maker);
    }

    SocketJob147b200* job;  // 00
};

// A plain socket.
class Socket147b200
{
public:
    // Starts a job that connects the socket to a host and returns the proxy for it.
    bnet::AsyncOperationProxy Connect147b200(const wchar_t* a_host, std::uint16_t a_port, void* const& a_queue, SocketEventMaker147b200& a_maker);  // compared: 0x147b200

    bnet::UniquePtr<SocketHandle147b200> handle;  // 00
};
static_assert(sizeof(Socket147b200) == 0x10, "Socket147b200 size");
