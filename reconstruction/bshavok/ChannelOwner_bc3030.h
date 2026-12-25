// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// ChannelOwner_bc3030::ResetScrapChannels, ChannelOwner_bc3030::ResetHeapChannels, PollChannelUpdate, Reset, heap, data, capacity, size, begin, end: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// ChannelHolder_bc3030, object, ChannelOwner_bc3030,GraphChannel_bc3030, HeapChannelArray_bc3030, ScrapChannelArray_bc3030, Destroy, a_channels, a_ignoreDelta, channel, last: GUESS(low); the channels of an animation graph
// unknown0C, unknown14: GUESS(low); not looked at
#pragma once

#include <cstdint>

// A channel of an animation graph.
// No data members: partial view of the channel.
struct GraphChannel_bc3030 {
    virtual void Destroy();                              // 00
    virtual void PollChannelUpdate(bool a_ignoreDelta);  // 01
    virtual void Reset();                                // 02
};

// Points to a channel that is held.
struct ChannelHolder_bc3030 {
    // Reaches the channel.
    GraphChannel_bc3030* operator->() const { return object; }

    GraphChannel_bc3030* object;  // 00
};

// An array of channels on the heap.
struct HeapChannelArray_bc3030 {
    // Returns the first channel.
    ChannelHolder_bc3030* begin() { return size == 0 ? nullptr : data; }
    // Returns the place behind the last channel.
    ChannelHolder_bc3030* end() { return size == 0 ? nullptr : data + size; }

    ChannelHolder_bc3030* data;  // 00
    std::uint32_t capacity;      // 08
    std::uint32_t unknown0C;     // 0C
    std::uint32_t size;          // 10
};

// An array of channels in memory that is only used for a short time.
struct ScrapChannelArray_bc3030 {
    // Returns the first channel.
    ChannelHolder_bc3030* begin() { return size == 0 ? nullptr : data; }
    // Returns the place behind the last channel.
    ChannelHolder_bc3030* end() { return size == 0 ? nullptr : data + size; }

    void* heap;                  // 00
    ChannelHolder_bc3030* data;  // 08
    std::uint32_t capacity;      // 10
    std::uint32_t unknown14;     // 14
    std::uint32_t size;          // 18
};

// What the channels belong to.
// No data members: partial view of the owner.
struct ChannelOwner_bc3030 {
    void ResetScrapChannels(ScrapChannelArray_bc3030& a_channels);  // compared: 0xbc3030
    void ResetHeapChannels(HeapChannelArray_bc3030& a_channels);    // compared: 0xbc3080
};
