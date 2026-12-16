// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none. Stamped as a twin of matched 0x861570 (leaves/BSTArrayResize1): source copied, names replaced by placeholders.
// BSTArrayBase: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; array base type name from the CrashLogger PDB; its members and methods are guesses
// IAllocatorFunctor, HeapAlloc, Functor_cf2ac0, Arr_cf2ac0, Opcf2ac0: GUESS(low) STANDIN; helper names invented for this twin
#pragma once
#include <cstddef>
#include <cstdint>

struct IAllocatorFunctor {
    virtual bool Allocate(std::uint32_t a, std::uint32_t b) = 0;
    virtual bool Reallocate(std::uint32_t a, std::uint32_t b, std::uint32_t c) = 0;
    virtual void Deallocate() = 0;
    virtual ~IAllocatorFunctor() {}
};

struct BSTArrayBase {
    std::uint32_t size;
    ~BSTArrayBase();
    bool ChangeCapacity(IAllocatorFunctor& fn, void* data, std::uint32_t cap, std::uint32_t newCap, std::uint32_t elemSz);
};

struct HeapAlloc {
    void* data;
    std::uint32_t cap;
};

struct Functor_cf2ac0 : IAllocatorFunctor {
    HeapAlloc* alloc;
    Functor_cf2ac0(HeapAlloc* a) : alloc(a) {}
    bool Allocate(std::uint32_t a, std::uint32_t b) override;
    bool Reallocate(std::uint32_t a, std::uint32_t b, std::uint32_t c) override;
    void Deallocate() override;
};

struct Arr_cf2ac0 : HeapAlloc, BSTArrayBase {
    bool Opcf2ac0(std::uint32_t newCap);
};
