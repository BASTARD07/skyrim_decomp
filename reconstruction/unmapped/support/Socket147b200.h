// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names, only in included headers; the pinned image listing).
// Code origin: written from the pinned image listing over the merged Socket147b8a0.h and SocketConnect1479180.h; the way the new job is handed over, the handle and the empty check follow the first of them (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: StartConnect, SocketHandle147b200::Connect, IsClosed and ReleaseCheck147b200, from SocketJob147b8a0::Start, SocketHandle147b8a0 and ReleaseCheck147b8a0 in unmapped/support/Socket147b8a0.h.
// Socket147b200, SocketHandle147b200, SocketJob147b200: GUESS(low) STANDIN; the classes that Socket147b8a0.h has as Socket147b8a0, SocketHandle147b8a0 and SocketJob147b8a0, declared again because that job adds children of another type and has no type for the first callback
// JobAdder147b200, Slot00: GUESS(low) STANDIN; SecondaryBase130a390 of Object130a390.h, declared again because it takes another view of the job
// Delete1478f60, ReleaseCheck147b200, Connect147b200, Connect, StartConnect, IsClosed: GUESS(low)
// handle, job, unk20, socketHandle, connectReply, callback, unk1C8, closedFlag, operation, proxy: GUESS(low)
// a_host, a_port, a_queue, a_callback, a_child, a_operation: GUESS(low)
// SocketOperation1479180, SocketConnect1479180, ConnectCallback1479180, ConnectReply1479180, MakeSocketConnect1479180, bnet::AsyncOperationProxy, bnet::UniquePtr, bnet::BaseCallback: declared and labelled in the included headers
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <utility>

#include "OnlineClient1319670.h"
#include "SocketConnect1479180.h"
#include "UniquePtr.h"

// Deletes a job through its virtual destructor. The merged ConditionalCallAt1478f60 is this function for a class of its own.
void Delete1478f60(SocketConnect1479180* a_operation);  // callee at 0x1478f60, declared only

// The part of a composite that takes in new jobs. The merged SecondaryBase130a390 takes PrimaryBase130a390, which is another view of
// SocketOperation1479180 and no base of the job that is made here.
class JobAdder147b200
{
public:
    virtual void Slot00(bnet::UniquePtr<SocketOperation1479180> a_child);  // 00, adds a child
    virtual ~JobAdder147b200();                                            // 01
};

// The job that owns a socket and runs the jobs that use it. Partial view: the children, their lock and the node between the bases and
// the socket are left out, as LockedComposite1479b90 and Node130a390 of the merged Object1479b90.h have them.
class SocketJob147b200 : public SocketOperation1479180, public JobAdder147b200
{
public:
    // Lets the socket connect. The sending of bytes in the merged Socket147b8a0.h also goes through the job in two steps, and the image
    // counts as many nested steps here as there.
    bnet::AsyncOperationProxy Connect(const wchar_t* a_host, std::uint16_t a_port, void* const& a_queue, const ConnectCallback1479180& a_callback)
    {
        return StartConnect(a_host, a_port, a_queue, a_callback);
    }

    // Keeps a copy of the callback, makes the job that connects the socket, adds it to the jobs that this one runs and returns the
    // proxy for it. The callback of the new job goes to no queue; its reply object carries the one given here.
    bnet::AsyncOperationProxy StartConnect(const wchar_t* a_host, std::uint16_t a_port, void* const& a_queue, const ConnectCallback1479180& a_callback)
    {
        connectReply = a_callback.Clone();
        bnet::UniquePtr<SocketConnect1479180> operation(
            MakeSocketConnect1479180(&socketHandle, a_host, a_port, nullptr, ConnectReply1479180{ this, a_queue }), &Delete1478f60);
        bnet::AsyncOperationProxy proxy(operation.Get());
        Slot00(std::move(operation));
        return proxy;
    }

    std::uint64_t                           unk20[0x30];   // 020
    std::uint64_t                           socketHandle;  // 1A0, all bits set while there is none
    bnet::UniquePtr<ConnectCallback1479180> connectReply;  // 1A8, guess: told when the socket is connected
    bnet::UniquePtr<bnet::BaseCallback>     callback;      // 1B8
    void*                                   unk1C8;        // 1C8
    std::atomic<bool>                       closedFlag;    // 1D0
};
static_assert(offsetof(SocketJob147b200, unk20) == 0x20, "SocketJob147b200::unk20 offset");
static_assert(offsetof(SocketJob147b200, socketHandle) == 0x1A0, "SocketJob147b200::socketHandle offset");
static_assert(offsetof(SocketJob147b200, connectReply) == 0x1A8, "SocketJob147b200::connectReply offset");
static_assert(offsetof(SocketJob147b200, closedFlag) == 0x1D0, "SocketJob147b200::closedFlag offset");

// guess: an assertion as a release build has it. The condition is still worked out, and nothing is done with the answer.
inline void ReleaseCheck147b200(bool)
{
}

// Points at the job of a socket.
struct SocketHandle147b200
{
    // Reports whether the job is absent or its socket was closed.
    bool IsClosed() const { return job == nullptr || job->closedFlag; }

    // Lets the job connect the socket.
    bnet::AsyncOperationProxy Connect(const wchar_t* a_host, std::uint16_t a_port, void* const& a_queue, const ConnectCallback1479180& a_callback)
    {
        ReleaseCheck147b200(IsClosed());
        return job->Connect(a_host, a_port, a_queue, a_callback);
    }

    SocketJob147b200* job;  // 00
};

// A plain socket.
class Socket147b200
{
public:
    // Keeps a copy of the callback and starts the job that connects the socket to a host.
    bnet::AsyncOperationProxy Connect147b200(const wchar_t* a_host, std::uint16_t a_port, void* const& a_queue,
                                             const ConnectCallback1479180& a_callback);  // compared: 0x147b200

    bnet::UniquePtr<SocketHandle147b200> handle;  // 00
};
static_assert(sizeof(Socket147b200) == 0x10, "Socket147b200 size");
