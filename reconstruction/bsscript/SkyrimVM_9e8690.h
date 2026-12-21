// Source exposure: mixed (pinned image listing and labelled declarations; 2013 map names; CommonLibSSE-NG declarations; CrashLogger PDB names; sibling symbol-file names).
// Code origin: original declaration view.
// Adapted bodies: BSSpinLock::Unlock (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT) inlined
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM, SkyrimVM::InventoryEventFilter: EXE_RTTI
// SkyrimVM::ISendEventFilter, VMHandle, TESForm, TESObjectREFR, SkyrimVM::InventoryEventFilterMapLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CRC32Calculator::SizeOf64: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimVM::InventoryFilter, InventoryFilter::PassesFilter: SYMBOLS(tesv-2013-map)
// BSTSmartPointer, destructor, operator->: SYMBOLS(tesv-2013-map); its constructor, safe-bool conversion
// BSTSmartPointerIntrusiveRefCount, Acquire, Release: SYMBOLS(tesv-2013-map)
// BSTHashMap, GetAt, BSTSet, BSTScatterTableBase, BSTScatterTableEntry: SYMBOLS(tesv-2013-map)
// entries, sentinel, SkyrimVM::inventoryEventFilters, InventoryFilter::refCount, forms, formLists, BSTSetEntry, HashKey, UnspecifiedBool, SafeBoolTrue, base, reference, vm: GUESS(low); BSTScatterTable capacity, unknown fields
// Only SkyrimVM::InventoryEventFilter::matchesFilter is compared; the container bodies reconstruct the template code it calls.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// BSSpinLock, Lock, Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAutoLock, BSAutoLockDefaultPolicy: SYMBOLS(tesv-2013-map)
// owningThread, lockCount, lock, mutex: GUESS(low)
// GetCurrentThreadId: OBSERVED
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class BSSpinLock
{
public:
    // noexcept: non-throwing operation matching the target signature
    void Lock(std::uint32_t pauseAttempts = 0) noexcept;
    void Unlock()
    {
        // Check ownership after reads made under the lock.
        _mm_lfence();
        if (owningThread == GetCurrentThreadId()) {
            if (lockCount == 1) {
                owningThread = 0;
                // Publish the owner clearance before releasing the last hold.
                _mm_mfence();
                _InterlockedCompareExchange(&lockCount, 0, 1);  // Release only the final lock hold.
            } else {
                _InterlockedDecrement(&lockCount);  // Atomically drop one recursive hold.
            }
        }
    }

private:
    unsigned long owningThread;  // 00
    long lockCount;              // 04
};

template <class Mutex>
struct BSAutoLockDefaultPolicy
{
    static void Lock(Mutex& mutex) { mutex.Lock(); }
    static void Unlock(Mutex& mutex) { mutex.Unlock(); }
};

template <class Mutex, template <class> class AutoLockPolicy = BSAutoLockDefaultPolicy>
class BSAutoLock
{
public:
    explicit BSAutoLock(Mutex& mutex) : lock(&mutex) { AutoLockPolicy<Mutex>::Lock(*lock); }

    ~BSAutoLock()
    {
        if (lock) {
            AutoLockPolicy<Mutex>::Unlock(*lock);
        }
    }

private:
    Mutex* lock;
};

using VMHandle = std::uint64_t;

class TESForm;
class TESObjectREFR;

class CRC32Calculator
{
public:
    static void SizeOf64(std::uint32_t& result, std::uint64_t key);
};

inline std::uint32_t HashKey(std::uint64_t key)
{
    std::uint32_t hash;
    CRC32Calculator::SizeOf64(hash, key);
    return hash;
}

// Intrusive reference policy: the pointee keeps its own interlocked count.
template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
    static void Acquire(T* object)
    {
        _InterlockedIncrement(&object->refCount);  // Take one more shared reference.
    }

    static void Release(T* object)
    {
        if (_InterlockedExchangeAdd(&object->refCount, -1) == 1) {  // The last owner frees the object.
            delete object;
        }
    }
};

template <class T, template <class> class RefCountPolicy = BSTSmartPointerIntrusiveRefCount>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : pointer(nullptr) {}

    ~BSTSmartPointer()
    {
        if (pointer) {
            RefCountPolicy<T>::Release(pointer);
        }
    }

    BSTSmartPointer& operator=(const BSTSmartPointer& other)
    {
        T* const incoming = other.pointer;
        if (incoming != pointer) {
            T* const old = pointer;
            if (incoming) {
                RefCountPolicy<T>::Acquire(incoming);
            }
            pointer = incoming;
            if (old) {
                RefCountPolicy<T>::Release(old);
            }
        }
        return *this;
    }

    // Safe-bool conversion: a function pointer that is null exactly when the pointer is.
    using UnspecifiedBool = void (*)();
    operator UnspecifiedBool() const { return pointer ? &SafeBoolTrue : nullptr; }

    T* operator->() const { return pointer; }

private:
    static void SafeBoolTrue() {}

    T* pointer;
};

template <class Key, class Value>
struct BSTScatterTableEntry
{
    Key key;                      // 00
    Value value;                  // 08
    BSTScatterTableEntry* next;   // 10
};

template <class Key>
struct BSTSetEntry
{
    Key key;            // 00
    BSTSetEntry* next;  // 08
};

// The table part shared by the maps and sets: a chained table whose free slots have a null
// next pointer and whose chains end at the sentinel address.
template <class Entry>
class BSTScatterTableBase
{
public:
    ~BSTScatterTableBase();

    std::uint32_t unknown00;  // 00
    std::uint32_t capacity;   // 04
    std::uint32_t free;       // 08
    std::uint32_t good;       // 0C
    Entry* sentinel;          // 10
    std::uint64_t unknown18;  // 18
    Entry* entries;           // 20
};

template <class Key, class Value>
class BSTHashMap
{
public:
    using Entry = BSTScatterTableEntry<Key, Value>;

    // Look up a key and retain its value on success. A miss leaves the output untouched.
    bool GetAt(const Key& key, Value& value) const
    {
        const std::uint32_t hash = HashKey(key);
        if (!table.entries) {
            return false;
        }

        const Entry* entry = &table.entries[hash & (table.capacity - 1)];
        if (!entry->next) {
            return false;
        }

        while (entry->key != key) {
            entry = entry->next;
            if (entry == table.sentinel) {
                return false;
            }
        }
        value = entry->value;
        return true;
    }

private:
    std::uint64_t unknown00;           // 00
    BSTScatterTableBase<Entry> table;  // 08
};

template <class Key>
class BSTSet
{
public:
    using Entry = BSTSetEntry<Key>;

private:
    std::uint64_t unknown00;           // 00
    BSTScatterTableBase<Entry> table;  // 08
};

class SkyrimVM
{
public:
    struct ISendEventFilter
    {
        virtual bool matchesFilter(VMHandle handle) = 0;
    };

    class InventoryEventFilter;

    class InventoryFilter
    {
    public:
        static void operator delete(void* storage, std::size_t size) noexcept;

        bool PassesFilter(const TESForm* base, const TESObjectREFR* reference) const;

        // volatile: the reference count is updated through interlocked operations.
        volatile long refCount;           // 00
        std::uint32_t unknown04;          // 04
        BSTSet<std::uint32_t> forms;      // 08
        BSTSet<std::uint32_t> formLists;  // 38
    };

private:
    std::uint8_t unknown0000[0x8950];
    BSSpinLock InventoryEventFilterMapLock;                                        // 8950
    BSTHashMap<VMHandle, BSTSmartPointer<InventoryFilter>> inventoryEventFilters;  // 8958

    friend class InventoryEventFilter;
};

static_assert(sizeof(SkyrimVM::InventoryFilter) == 0x68, "Inventory filter layout");

class SkyrimVM::InventoryEventFilter : public SkyrimVM::ISendEventFilter
{
public:
    bool matchesFilter(VMHandle handle) override;

private:
    const TESForm* base;             // 08
    const TESObjectREFR* reference;  // 10
    SkyrimVM* vm;                    // 18
};
