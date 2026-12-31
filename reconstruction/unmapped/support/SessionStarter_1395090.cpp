// Source exposure: mixed (the pinned image listing; run-time type information through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x1395090 SessionStarter1395090::Dispatch
#include "SessionStarter_1395090.h"

// Makes a new session for the owner and starts the current request in it. Without a session the caller gets a proxy without an operation.
bnet::AsyncOperationProxy SessionStarter1395090::Dispatch(std::uint64_t a_third, std::uint64_t a_fourth)
{
    stopped.load();  // the result is not used
    StoreSession1395090(&session,
        std::allocate_shared<SharedObject_138fe30, Allocator_138fe30<SharedObject_138fe30>, void* const&>(
            Allocator_138fe30<SharedObject_138fe30>(), GetOwner()));

    const std::shared_ptr<SharedObject_138fe30> current = std::atomic_load(&session);
    if (current) {
        return static_cast<Session1395090*>(current.get())->Start(*request, request->unk28, request->unk30, a_third, a_fourth);
    }
    return bnet::AsyncOperationProxy();
}
