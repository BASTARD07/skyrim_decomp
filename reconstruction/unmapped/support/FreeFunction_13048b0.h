// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Lock_13048b0, Session_13048b0, LockGuard_13048b0, Owner_13048b0: GUESS(low) STANDIN
// AcquireLock_13048b0, ReleaseLock_13048b0, IsSessionValid_13048b0, CreateSession_13048b0, Function13048b0, handle, lock, field00, session: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct Lock_13048b0 {
    void* handle;  // 00
};
static_assert(sizeof(Lock_13048b0) == 0x8, "Lock_13048b0 size");

struct Session_13048b0;

extern template std::shared_ptr<Session_13048b0>&
std::shared_ptr<Session_13048b0>::operator=(std::shared_ptr<Session_13048b0>&&) noexcept;

void AcquireLock_13048b0(Lock_13048b0* a_lock);
void ReleaseLock_13048b0(Lock_13048b0* a_lock);
bool IsSessionValid_13048b0(Session_13048b0* a_session);
std::shared_ptr<Session_13048b0> CreateSession_13048b0();

class LockGuard_13048b0 {
public:
    explicit LockGuard_13048b0(Lock_13048b0* a_lock) : lock(a_lock)
    {
        if (lock != nullptr) {
            AcquireLock_13048b0(lock);
        }
    }

    ~LockGuard_13048b0()
    {
        if (lock != nullptr) {
            ReleaseLock_13048b0(lock);
        }
    }

private:
    Lock_13048b0* lock;  // 00
};
static_assert(sizeof(LockGuard_13048b0) == 0x8, "LockGuard_13048b0 size");

struct Owner_13048b0 {
    std::shared_ptr<Session_13048b0> Function13048b0();  // compared: 0x13048b0

    std::uint64_t field00;                      // 00
    Lock_13048b0 lock;                          // 08
    std::shared_ptr<Session_13048b0> session;   // 10
};
static_assert(offsetof(Owner_13048b0, lock) == 0x8, "Owner_13048b0::lock offset");
static_assert(offsetof(Owner_13048b0, session) == 0x10, "Owner_13048b0::session offset");
static_assert(sizeof(Owner_13048b0) == 0x20, "Owner_13048b0 size");
