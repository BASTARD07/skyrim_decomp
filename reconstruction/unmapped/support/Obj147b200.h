// Source exposure: mixed (pinned image listing and shared operation headers).
// Code origin: original reconstruction using the shared callback and job declarations.
// SPDX-License-Identifier: CC0-1.0
// The included project headers give the provenance of the job bases and callback declarations.
// Obj147b200, Function147b200, Connection, Destroy, operation, Create, socket, host, port, queue, reply, Job, Start, listener, completion, context, closedFlag, IsClosed, job, proxy, Handle, handle, Submit, Connect, callback: GUESS(low) STANDIN; job and child views inferred from the callback exchange and operation ownership transfer
// Adapted bodies: Handle::IsClosed from SocketHandle147b8a0::IsClosed in Socket147b8a0.h (CC0-1.0).
#pragma once

#include "OnlineClient1319670.h"
#include "Object1479b90.h"
#include "SocketConnect1479180.h"

struct Obj147b200
{
    // Guess: the creation and release hooks operate on the child base of the connection.
    // SocketConnect1479180 has a separate primary base with the same layout. Slot00 needs
    // the common child type, and the proxy takes the secondary operation base.
    struct Connection : PrimaryBase130a390, SocketNode1479180
    {
        static void Destroy(Connection* operation);  // callee at 0x1478f60
    };

    static Connection* Create(std::uint64_t* socket, const wchar_t* const& host, const std::uint16_t& port,
        void* const& queue, const ConnectReply1479180& reply);  // callee at 0x1479180

    // Guess: the job layout follows Object1479b90. Here the owner at 0x1A8 takes
    // the typed result of Clone. Its old callback is released by the moved handle.
    struct Job : LockedComposite1479b90, Node130a390
    {
        std::uint64_t socket;
        bnet::UniquePtr<ConnectCallback1479180> listener;
        bnet::UniquePtr<bnet::BaseCallback> completion;
        void* context;
        std::atomic<bool> closedFlag;

        // Keep the new operation alive until the composite takes over.
        bnet::AsyncOperationProxy Submit(const wchar_t* const& host, const std::uint16_t& port, void* const& queue,
            const ConnectCallback1479180& callback)
        {
            listener = callback.Clone();
            const ConnectReply1479180 reply{ this, queue };
            bnet::UniquePtr<Connection> operation(Create(&socket, host, port, nullptr, reply), &Connection::Destroy);
            bnet::AsyncOperationProxy proxy(operation.Get());
            Slot00(std::move(operation));
            return proxy;
        }

        // Pass stable copies of the address and port to the connection factory.
        bnet::AsyncOperationProxy Start(const wchar_t* host, std::uint16_t port, void* const& queue,
            const ConnectCallback1479180& callback)
        {
            return Submit(host, port, queue, callback);
        }
    };

    static_assert(offsetof(Job, listener) == 0x1A8, "Job callback offset");
    static_assert(offsetof(Job, closedFlag) == 0x1D0, "Job flag offset");

    // SocketJob147b8a0 erases the callback type to void. Connect needs the
    // typed owner for Clone and the matching deleter, so this handle refers
    // to the job view above. The close query is unchanged.
    struct Handle
    {
        Job* job;

        // Check for an absent job or a closed socket, as in the recorded query at 0x147b3c0.
        bool IsClosed() const { return job == nullptr || job->closedFlag; }

        // Query socket state and start the operation on the current job.
        bnet::AsyncOperationProxy Connect(const wchar_t* host, std::uint16_t port, void* const& queue,
            const ConnectCallback1479180& callback)
        {
            // NOTE: original evaluates the same query as SocketHandle147b8a0::Send.
            // Submission expects a live job. The atomic read can synchronize
            // even when the caller ignores the result of the query.
            IsClosed();
            return job->Start(host, port, queue, callback);
        }
    };

    bnet::UniquePtr<Handle> handle;
    bnet::AsyncOperationProxy Function147b200(const wchar_t* host, std::uint16_t port, void* const& queue,
        const ConnectCallback1479180& callback);
};
