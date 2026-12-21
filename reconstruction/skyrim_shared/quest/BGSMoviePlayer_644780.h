// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// BGSMoviePlayer, MoviePlayer, BSTEventSink, BSTEventSource, BSTArray, BSTArrayHeapAllocator, BSTArrayBase, BSSpinLock, BSMusicEvent, sinks, pendingRegisters, pendingUnregisters, lock, notifying, RemoveEventSink: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InputEvent, BSIMusicType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _data, _capacity, _size, pad51, pad52, pad54: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSMoviePlayer::ctor: CRASHLOGGER_PDB(59818@2026.10.24); the label the PDB carries for this RVA
// BGSMoviePlayer::~BGSMoviePlayer: GUESS(low); the body is the destructor, as its vtable resets and its base destructor tail call show
// g_inputEventSource, unknown08, unknownB8, owningThread, lockCount: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class InputEvent;
class BSIMusicType;

// The music event the source base carries; only its size matters to this unit.
struct BSMusicEvent
{
    BSIMusicType* musicType;  // 00
    std::uint32_t msgType;    // 08
    std::uint32_t pad0C;      // 0C
};

class BSTArrayHeapAllocator
{
public:
    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
};

class BSTArrayBase
{
public:
    std::uint32_t _size;  // 00
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray stride");

struct BSSpinLock
{
    std::uint32_t owningThread;  // 00
    std::uint32_t lockCount;     // 04
};

// The sink base holds nothing but its vtable, so its destructor only restores that vtable.
template <class T>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() {}
};

// The source base: three sink arrays, a spin lock and the notification flag.
template <class T>
class BSTEventSource
{
public:
    ~BSTEventSource();
    void RemoveEventSink(BSTEventSink<T>* a_sink);

    BSTArray<BSTEventSink<T>*> sinks;               // 00
    BSTArray<BSTEventSink<T>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<T>*> pendingUnregisters;  // 30
    BSSpinLock   lock;                              // 48
    bool         notifying;                         // 50
    std::uint8_t  pad51;                            // 51
    std::uint16_t pad52;                            // 52
    std::uint32_t pad54;                            // 54
};
static_assert(sizeof(BSTEventSource<BSMusicEvent>) == 0x58, "BSTEventSource size");

class MoviePlayer
{
public:
    virtual ~MoviePlayer();

    std::uint8_t unknown08[0x50];  // 08
};
static_assert(sizeof(MoviePlayer) == 0x58, "MoviePlayer size");

// The object unregisters itself from an input event source held by a global pointer.
extern BSTEventSource<InputEvent*>* g_inputEventSource;

// The base list order below is the one that reproduces the compared destructor sequence: the sink
// subobject is torn down before the event source, and the event source before MoviePlayer.
class BGSMoviePlayer : public MoviePlayer, public BSTEventSource<BSMusicEvent>, public BSTEventSink<InputEvent*>
{
public:
    ~BGSMoviePlayer();  // compared: 0x644780

    std::uint64_t unkB8;  // B8
};
static_assert(sizeof(BGSMoviePlayer) == 0xC0, "BGSMoviePlayer size");
