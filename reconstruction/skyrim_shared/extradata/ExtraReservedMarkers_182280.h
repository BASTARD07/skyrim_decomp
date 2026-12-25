// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: ExtraReservedMarkers::SetMarkerReserved adapted from the cited sibling body and corrected to the pinned image listing; the array accessors follow CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_9_f4.cpp:266
// ExtraReservedMarkers::SetMarkerReserved, Actor::GetActorHandle, BSTArray::Add, auiMarkerIndex, apActor, abVal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ExtraReservedMarkers, reservedMarkerArray, MarkerUsedData, actorinMarker, markerID, expiration: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); expiration is a float in the image
// ExtraDataType, BSExtraData, BSExtraData::GetType, BSExtraData::IsNotEqual, BSExtraData::next, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the call used here is declared
// BSPointerHandle, BSPointerHandle::BSPointerHandle, BSPointerHandle::_handle, BSTArray, BSTArray::size, BSTArray::operator[], BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, _size, a_pos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraReservedMarkers::lock, g_currentTime324430c: GUESS(low); names as in the merged unit extradata/ExtraReservedMarkers_1821a0.h
// g_reserveTime20a0898, unk0C, unk14, a_index, a_actor, a_time, Arg0, Arg1, Arg2: GUESS(low)
// BSReadWriteLock, BSWriteLockGuard: declared and labelled in bscore/BSReadWriteLock.h
// Adapted bodies: ExtraReservedMarkers::SetMarkerReserved from the cited sibling; BSTArray (size, operator[]) from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140370000_d_o2.cpp:473 resembles BSPointerHandle::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1410a86e0.cpp:375 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"

// The value that stands for a reference; empty when zero.
template <class T>
class BSPointerHandle
{
public:
    // Names nothing.
    BSPointerHandle() : _handle(0) {}

    std::uint32_t _handle;  // 00
};

class Actor
{
public:
    BSPointerHandle<Actor> GetActorHandle();  // callee at 0x687400
};

// One reservation of a furniture marker.
struct MarkerUsedData
{
    BSPointerHandle<Actor> actorinMarker;  // 00
    std::uint32_t          markerID;       // 04
    float                  expiration;     // 08
};
static_assert(sizeof(MarkerUsedData) == 0xC, "MarkerUsedData size");

template <class T>
class BSTArray
{
public:
    // How many elements are in use.
    std::uint32_t size() const { return _size; }

    // One element; the index is not checked.
    T& operator[](std::uint32_t a_pos) { return _data[a_pos]; }

    // Appends an element built from the given values.
    template <class Arg0, class Arg1, class Arg2>
    std::uint32_t Add(Arg0 a_index, Arg1 a_actor, Arg2 a_time);  // callee at 0x18d300

private:
    T*            _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
    std::uint32_t _size;      // 10
    std::uint32_t unk14;      // 14
};
static_assert(sizeof(BSTArray<MarkerUsedData>) == 0x18, "BSTArray size");

// The game time reservations are measured in.
extern float g_currentTime324430c;

// How long an ordinary reservation lasts.
extern float g_reserveTime20a0898;

enum class ExtraDataType : std::uint32_t;

class BSExtraData
{
public:
    virtual ~BSExtraData();                                            // 00
    virtual ExtraDataType GetType() const = 0;                         // 01
    virtual bool          IsNotEqual(const BSExtraData* a_rhs) const;  // 02

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

class ExtraReservedMarkers : public BSExtraData
{
public:
    ~ExtraReservedMarkers() override;        // 00
    ExtraDataType GetType() const override;  // 01

    void SetMarkerReserved(std::uint32_t auiMarkerIndex, Actor* apActor, bool abVal);  // compared: 0x182280

    BSTArray<MarkerUsedData> reservedMarkerArray;  // 10
    BSReadWriteLock          lock;                 // 28
};
static_assert(offsetof(ExtraReservedMarkers, lock) == 0x28, "ExtraReservedMarkers::lock offset");
static_assert(sizeof(ExtraReservedMarkers) == 0x30, "ExtraReservedMarkers size");
