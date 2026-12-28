// Source exposure: mixed (the pinned image listing; through bssystem/EntryDBBase_152e60.h, bscore/BSFixedString.h and bsshader/TextureQueue_fd6990.h, community headers and CrashLogger PDB names, none taken).
// Code origin: LoadArgsPool::Free is adapted, see Adapted bodies; the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PooledEntryDBBase, ProcessStatus, LoadEntry, Load, LoadsIntoEntry, LoadsApart, LoadKind, argsPool, EntryT: GUESS(low) STANDIN
// NamedLoadArgs, BlockLoadArgs, unk00, unk08, texture10, texture18, LoadArgs, LoadArgsPool, Count, Free, entries, freeList, freeIndex: GUESS(low) STANDIN
// Traits42ded0, Traits42e280, Traits508cc0, Traits509070, Traits5144f0: GUESS(low) STANDIN; one tag per instance, named by the address of its OpenStream
// ctrl, done, old, state, locked, unlocked, args, result, current, expected, stream, name, slot, backoff, a_entry, a_path, a_args, a_state, a_stream, a_data: GUESS(low)
// OpenStream: from bssystem/EntryDBBase_152e60.h
// BSResource, ErrorCode, Stream, StreamPtr, TryExchange, IncRef, DecRef, DoGetName, SpinBackoff, Pause, BeginLoad, Entry, EntryDBBase, CASCtrl, userData, data, rootLocation, kNone, kNotExist, kStateNew, kStateOpening, kStateLoading, kStateLoaded, kStateFailed, kStateReleased, kStateChanging, kStateMask, kUseCountMask, kUpdating, kLocked, ptr: from bssystem/EntryDBBase_20bd20.h
// BSFixedString, value, TextureEntryHolder_fd6990: from bscore/BSFixedString.h and bsshader/TextureQueue_fd6990.h
// Adapted bodies: LoadArgsPool::Free from this project's unmapped/support/FreeFunction_245d60.cpp (CC0-1.0).
#pragma once

#include "EntryDBBase_152e60.h"
#include "../bscore/BSFixedString.h"
#include "../bsshader/TextureQueue_fd6990.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

namespace BSResource
{
    // A request to load a file.
    struct NamedLoadArgs
    {
        std::uint64_t unk00;  // 00
        BSFixedString name;   // 08
    };
    static_assert(sizeof(NamedLoadArgs) == 0x10, "NamedLoadArgs size");

    // A request to load a block of the distant landscape, with two textures.
    struct BlockLoadArgs
    {
        std::uint64_t             unk00;      // 00
        std::uint64_t             unk08;      // 08
        TextureEntryHolder_fd6990 texture10;  // 10
        TextureEntryHolder_fd6990 texture18;  // 18
        BSFixedString             name;       // 20
    };
    static_assert(sizeof(BlockLoadArgs) == 0x28, "BlockLoadArgs size");

    // The load requests of a database and the list of the free ones.
    template <class LoadArgs, std::uint32_t Count>
    struct LoadArgsPool
    {
        // Gives a request back; one from elsewhere is left alone.
        void Free(LoadArgs* a_args)
        {
            if (a_args >= entries && a_args < &entries[Count]) {
                a_args->~LoadArgs();

                SpinBackoff backoff;
                // atomic index increment into the free list
                const std::uint32_t slot = _InterlockedExchangeAdd(&freeIndex, 1);
                // atomic compare-exchange publishes the request once the slot is empty
                while (_InterlockedCompareExchangePointer(&freeList[slot], a_args, nullptr) != nullptr) {
                    backoff.Pause();
                }
                // full barrier after the slot is filled
                _mm_mfence();
            }
        }

        LoadArgs entries[Count];
        // volatile: operand of _InterlockedCompareExchangePointer, raced by other threads
        void* volatile freeList[Count];
        // volatile: operand of _InterlockedExchangeAdd, raced by other threads
        volatile long freeIndex;
    };

    // How a database loads a resource: straight into the entry, or by itself first and then into the entry.
    struct LoadsIntoEntry { };
    struct LoadsApart { };

    // A database together with its load requests.
    template <class Traits>
    struct PooledEntryDBBase : public EntryDBBase<Traits>
    {
        using EntryT = Entry<Traits>;
        using LoadArgs = typename Traits::LoadArgs;

        // Carries out the step the entry's control word asks for.
        void ProcessStatus(EntryT* a_entry);

        // Loads an entry, from the file a_path or from the stream that is open already.
        ErrorCode LoadEntry(EntryT* a_entry, const char* a_path, LoadArgs* a_args, std::uint32_t a_state)
        {
            ErrorCode result = ErrorCode::kNotExist;
            StreamPtr stream;
            if (a_state == EntryT::kStateOpening) {
                result = this->OpenStream(a_entry, a_path, this->rootLocation, stream);
            } else {
                Stream* const current = a_entry->stream.ptr;
                if (current) {
                    current->IncRef();
                }
                TryExchange(a_entry->stream, current, stream);
                if (current && current->DecRef() == 0) {
                    delete current;
                }
            }

            if (stream) {
                BSFixedString name;
                if (!a_path && stream.ptr->DoGetName(name)) {
                    a_path = name.value;
                }
                Load(stream, a_path, a_args, a_entry, typename Traits::LoadKind());
                result = ErrorCode::kNone;
            }
            return result;
        }

        // Loads the resource straight into the entry.
        void Load(StreamPtr& a_stream, const char* a_path, LoadArgs* a_args, EntryT* a_entry, LoadsIntoEntry)
        {
            Traits::Load(a_stream, a_path, a_args, a_entry->data);
        }

        void Load(StreamPtr& a_stream, const char* a_path, LoadArgs* a_args, EntryT* a_entry, LoadsApart);  // callees at 0x42c0e0, 0x507880 and 0x513320

        typename Traits::LoadArgsPool argsPool;
    };

    template <class Traits>
    void PooledEntryDBBase<Traits>::ProcessStatus(EntryT* a_entry)  // compared: 0x42d600, 0x42d8f0, 0x508550, 0x508860 and 0x514060
    {
        std::uint32_t ctrl = a_entry->ctrl;
        bool          done = false;
        while (!done) {
            const std::uint32_t old = ctrl;
            const std::uint32_t state = ctrl & EntryT::kStateMask;
            if (ctrl & EntryT::kUpdating) {
                ctrl = a_entry->CASCtrl(ctrl & ~EntryT::kUpdating, ctrl);
                done = ctrl == old;
            } else {
                // NOTE: original has no case for the other states, kStateNew and kStateChanging among them: with one of these the
                // loop would not end. guess: an entry comes here only after BeginLoad has changed its state.
                switch (state) {
                case EntryT::kStateOpening:
                case EntryT::kStateLoading:
                    {
                        std::uint32_t       locked = ctrl | EntryT::kLocked;
                        const std::uint32_t unlocked = ctrl & ~EntryT::kLocked;
                        ctrl = a_entry->CASCtrl(locked, unlocked);
                        if (ctrl == unlocked) {
                            LoadArgs* const args = static_cast<LoadArgs*>(a_entry->userData);
                            a_entry->userData = nullptr;
                            const ErrorCode result = LoadEntry(a_entry, args->name.value, args, state);
                            argsPool.Free(args);

                            if (result != ErrorCode::kNone) {
                                // An entry that could not be loaded counts as released; BeginLoad starts such an entry again.
                                std::uint32_t current = a_entry->ctrl;
                                std::uint32_t expected;
                                do {
                                    expected = current;
                                    current = a_entry->CASCtrl((current & EntryT::kUseCountMask) | EntryT::kStateReleased, current);
                                } while (current != expected);
                                done = true;
                            } else {
                                do {
                                    const std::uint32_t expected = locked;
                                    locked = a_entry->CASCtrl((locked & EntryT::kUseCountMask) | EntryT::kStateLoaded | EntryT::kUpdating, locked);
                                    if (locked == expected) {
                                        done = true;
                                    }
                                } while (!done);
                            }
                        }
                    }
                    break;
                case EntryT::kStateLoaded:
                case EntryT::kStateFailed:
                case EntryT::kStateReleased:
                    done = true;
                    break;
                }
            }
        }
    }
}

// guess: the database of the head parts
struct Traits42ded0
{
    using LoadArgs = BSResource::NamedLoadArgs;
    using LoadArgsPool = BSResource::LoadArgsPool<LoadArgs, 0x200>;
    using LoadKind = BSResource::LoadsApart;
};

// guess: the database of the morphs of the head parts
struct Traits42e280
{
    using LoadArgs = BSResource::NamedLoadArgs;
    using LoadArgsPool = BSResource::LoadArgsPool<LoadArgs, 0x200>;
    using LoadKind = BSResource::LoadsIntoEntry;

    static void Load(BSResource::StreamPtr& a_stream, const char* a_path, LoadArgs* a_args, void*& a_data);  // callee at 0x427a20
};

// guess: the database of the distant object blocks
struct Traits508cc0
{
    using LoadArgs = BSResource::BlockLoadArgs;
    using LoadArgsPool = BSResource::LoadArgsPool<LoadArgs, 0x200>;
    using LoadKind = BSResource::LoadsApart;
};

// guess: the texture database
struct Traits509070
{
    using LoadArgs = BSResource::NamedLoadArgs;
    using LoadArgsPool = BSResource::LoadArgsPool<LoadArgs, 0x400>;
    using LoadKind = BSResource::LoadsIntoEntry;

    static void Load(BSResource::StreamPtr& a_stream, const char* a_path, LoadArgs* a_args, void*& a_data);  // callee at 0xfd5c30
};

// guess: the database of the terrain chunks
struct Traits5144f0
{
    using LoadArgs = BSResource::BlockLoadArgs;
    using LoadArgsPool = BSResource::LoadArgsPool<LoadArgs, 0x200>;
    using LoadKind = BSResource::LoadsApart;
};

static_assert(offsetof(BSResource::PooledEntryDBBase<Traits42ded0>, argsPool) == 0x168, "argsPool offset");
static_assert(offsetof(BSResource::PooledEntryDBBase<Traits509070>, argsPool) == 0x438, "argsPool offset of the texture database");
