// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13048b0 Owner_13048b0::Function13048b0
// Adapted bodies: none.
#include "FreeFunction_13048b0.h"

// Locks the owner, returns empty if the current session is still valid, otherwise replaces and returns the session.
std::shared_ptr<Session_13048b0> Owner_13048b0::Function13048b0()
{
    LockGuard_13048b0 guard(&lock);
    if (session && IsSessionValid_13048b0(session.get())) {
        return {};
    }
    session = CreateSession_13048b0();
    return session;
}
