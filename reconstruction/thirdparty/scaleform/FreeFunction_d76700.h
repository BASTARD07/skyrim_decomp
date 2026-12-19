// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ResetEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// ScaleformEvent, EventLock, EventLock::Locker: STANDIN GUESS(low)
// signaled20, flag21, lock28, DoLock, Unlock: GUESS(low)
// Functione14600, Functione14e40: GUESS(low)
// Adapted bodies: none known. The origin check reports the Locker::~Locker body of the header as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GAtomic.cpp:14 (MIT) and the same body in its powerof3/CommonLibSSE fork; that file was not opened while drafting, nothing was adapted from it, and the one-line body was written from the pinned image listing.
#pragma once

#include <cstddef>
#include <cstdint>

// Callee at 0xe14600: acquires the lock object (name unknown).
void Functione14600(void* a_lock);
// Callee at 0xe14e40: releases the lock object (name unknown).
void Functione14e40(void* a_lock);

// Stand-in for the event's lock; the lock body is opaque to this unit.
struct EventLock {
    void DoLock() { Functione14600(this); }
    void Unlock() { Functione14e40(this); }

    // Holds the lock for the lifetime of the scope.
    class Locker {
    public:
        explicit Locker(EventLock* a_lock) : lock(a_lock) { lock->DoLock(); }
        ~Locker() { lock->Unlock(); }

    private:
        EventLock* lock;
    };

    std::uint8_t unk00[0x8];
};

// Stand-in for the event object, limited to the fields this unit touches. The two state flags are
// shared with waiting threads; each is read and written on its own as a single byte.
struct ScaleformEvent {
    std::uint8_t unk00[0x20];
    // volatile: Scaleform atomic field shared across loading/worker threads.
    volatile bool signaled20;
    volatile bool flag21;
    std::uint8_t unk22[0x6];
    EventLock lock28;
};
static_assert(offsetof(ScaleformEvent, signaled20) == 0x20, "signaled20 offset");
static_assert(offsetof(ScaleformEvent, lock28) == 0x28, "lock28 offset");

void ResetEvent(ScaleformEvent* a_event);  // compared: 0xd76700
