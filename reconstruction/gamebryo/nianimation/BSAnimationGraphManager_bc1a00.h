// Source exposure: mixed (community headers; CrashLogger PDB names and sizes; sibling sources; the pinned image listing).
// Code origin: written from the listing; the compared body corresponds to the sister function cited below and was compared with it afterwards; the array and pointer accessors are adapted from the community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSAnimationGraphManager::UpdateChannels corresponds to the sister body cited below; the array and pointer accessors in the header, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h and BSTSmartPointer.h (MIT); shortened, without assertions.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141600000_9_o2.cpp:399
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140470000_f_o2.cpp:580 resembles BSTSmartPointer::operator-> (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_4_o2.cpp:1103 resembles BSTArray::empty, BSTArray::begin and BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSAnimationGraphManager, BSAnimationGraphManager::~BSAnimationGraphManager, boundChannels, bumpedChannels: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the reference-counted base, placed directly in this view
// BSTSmartPointer, operator->, _ptr, BSTArray, _capacity, _size, data, size, empty, begin, end: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the member of the allocator base
// BSAnimationGraphChannel, BSAnimationGraphChannel::~BSAnimationGraphChannel, PollChannelUpdateImpl, ResetImpl, a_arg1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// channelName, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString::_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the only member
// ChannelNameCompare, Functionbc21e0, a_channels, a_name, a_start, a_compare, unk0C, kNotFound, channel, index: GUESS(low)
// UpdateChannels: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sister function walks the same two channel lists, that both are the same function is a guess
#pragma once

#include <cstdint>

// Partial view of the shared text: a pointer to its characters.
class BSFixedString
{
public:
    const char* _data;  // 00
};

// Partial view of a channel between the game and the behavior graphs.
class BSAnimationGraphChannel
{
public:
    virtual ~BSAnimationGraphChannel();                // 00
    virtual void PollChannelUpdateImpl(bool a_arg1);   // 01
    virtual void ResetImpl();                          // 02

    std::uint32_t _refCount;    // 08
    std::uint32_t unk0C;        // 0C
    const BSFixedString channelName;  // 10
};

// Partial view of the reference-counted pointer: only the pointer itself is read here.
template <class T>
class BSTSmartPointer
{
public:
    // The object pointed to.
    T* operator->() const { return _ptr; }

    T* _ptr;  // 00
};

// Partial view of the growable array.
template <class T>
class BSTArray
{
public:
    // The first entry.
    T* data() { return _data; }
    // The number of entries.
    std::uint32_t size() const { return _size; }
    // True when there is no entry.
    bool empty() const { return size() == 0; }
    // The first entry, or null when there is none.
    T* begin() { return empty() ? nullptr : data(); }
    // One past the last entry, or null when there is none.
    T* end() { return empty() ? nullptr : data() + size(); }

    T*            _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
    std::uint32_t _size;      // 10
};

// guess: compares a channel with a name.
struct ChannelNameCompare
{
};

// guess: the index of the channel with the given name, or -1 when there is none.
std::int32_t Functionbc21e0(BSTArray<BSTSmartPointer<BSAnimationGraphChannel>>& a_channels, const BSFixedString& a_name, std::uint32_t a_start, const ChannelNameCompare& a_compare);

// Partial view of BSAnimationGraphManager.
class BSAnimationGraphManager
{
public:
    virtual ~BSAnimationGraphManager();

    // Polls every bound channel and tells it whether it is absent from the bumped ones.
    void UpdateChannels();

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
    BSTArray<BSTSmartPointer<BSAnimationGraphChannel>>  boundChannels;   // 10
    BSTArray<BSTSmartPointer<BSAnimationGraphChannel>>  bumpedChannels;  // 28
};
