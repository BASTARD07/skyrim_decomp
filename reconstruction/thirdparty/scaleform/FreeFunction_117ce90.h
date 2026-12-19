// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// DestroyArena: CRASHLOGGER_PDB(59818@2026.10.24); Scaleform::HeapPT::HeapRoot::DestroyArena
// Function117ce90Arena, Function117ce90Allocator, Function117ce90Allocator: :Free, Function117ce90Root, Function117ce90Root::IsValidArena, CriticalSection, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount, unk00, allocator, Function117ce90Root::lock, arenas, section, lockToHold, arenaId, ptr, size: GUESS(low)
// GLock, GLock::Lock, GLock::Unlock, GLock::Locker, GLock::Locker::lock, GLock::cs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EnterCriticalSection, LeaveCriticalSection: Windows API names
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct CriticalSection {
    void*         debugInfo;
    std::int32_t  lockCount;
    std::int32_t  recursionCount;
    void*         owningThread;
    void*         lockSemaphore;
    std::uint64_t spinCount;
};
static_assert(sizeof(CriticalSection) == 0x28, "CriticalSection size is 0x28");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection* section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection* section);

class GLock {
public:
    void Lock() { EnterCriticalSection(&cs); }
    void Unlock() { LeaveCriticalSection(&cs); }

    class Locker {
    public:
        explicit Locker(GLock* lockToHold) : lock(lockToHold) { lock->Lock(); }
        ~Locker() { lock->Unlock(); }

        GLock* lock;
    };

    CriticalSection cs;
};
static_assert(sizeof(GLock) == 0x28, "GLock size is 0x28");

class Function117ce90Arena {
public:
    virtual ~Function117ce90Arena();  // external
};

struct Function117ce90Allocator {
    // Returns a block of the given size to the allocator.
    void Free(void* ptr, std::size_t size);  // external

    std::uint8_t unk00[0x658];
};
static_assert(sizeof(Function117ce90Allocator) == 0x658, "Function117ce90Allocator size is 0x658");

struct Function117ce90Root {
    // Reports whether the arena id names an arena that can be destroyed.
    bool IsValidArena(std::size_t arenaId);  // external

    std::uint8_t             unk00[0x230];
    Function117ce90Allocator allocator;
    GLock                    lock;
    Function117ce90Arena**   arenas;
};
static_assert(offsetof(Function117ce90Root, allocator) == 0x230, "allocator sits at 0x230");
static_assert(offsetof(Function117ce90Root, lock) == 0x888, "lock sits at 0x888");
static_assert(offsetof(Function117ce90Root, arenas) == 0x8B0, "arenas sits at 0x8B0");

// Destroys and frees an arena slot under lock.
std::uint32_t DestroyArena(Function117ce90Root* root, std::size_t arenaId);  // compared: 0x117ce90
