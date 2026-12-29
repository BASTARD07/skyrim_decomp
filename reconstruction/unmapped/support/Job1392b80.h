// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names through the included headers unmapped/leaves/DeletingLeaf13826f0.h, unmapped/support/Buffer1390b30.h and unmapped/support/Object130a390.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the destructor body is adapted from the accepted unit unmapped/support/SocketConnect1479e40.cpp; the class and its members are original reconstruction from the pinned image listing.
// Job1392b80, ClosedHandle1392b80, ClearedFlag1392b80, Close, Disarm, handle, close, flag, socket, buffer1, buffer2, armed, buffer3, peer, event, unk60, unkA8, unk110, unk320: GUESS(low) STANDIN; the class is not identified
// DeletingLeaf13826f0: from unmapped/leaves/DeletingLeaf13826f0.h, labelled there
// InnerBuffer_1390b30, Buffer1390b30: from unmapped/support/Buffer1390b30.h, labelled there
// Node130a390, Detach: from unmapped/support/Object130a390.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../leaves/DeletingLeaf13826f0.h"
#include "Buffer1390b30.h"
#include "Object130a390.h"

// Holds a handle with the function that closes it. guess: an event object.
struct ClosedHandle1392b80
{
    // NOTE: original clears the handle although the object is going away.
    ~ClosedHandle1392b80() { Close(); }

    // Passes the handle to the function when there is one and leaves the object ready for use again.
    void Close()
    {
        if (close) {
            close(handle);
        }
        handle = nullptr;
    }

    void* handle;            // 00
    void (*close)(void*);    // 08
};

// A flag that is put down when its holder goes away.
struct ClearedFlag1392b80
{
    // NOTE: original clears the flag although the object is going away.
    ~ClearedFlag1392b80() { Disarm(); }

    // Puts the flag down when it is up, which leaves the object ready for use again.
    void Disarm()
    {
        if (armed) {
            armed = false;
        }
    }

    bool armed;  // 00
};

// guess: an operation of the job family that also detaches itself from its peer.
class Job1392b80 : public DeletingLeaf13826f0, public Node130a390
{
public:
    // Detaches from the object that waits first; guess: so that it cannot reach the members while they are destroyed.
    ~Job1392b80() override;  // compared with its deallocation: 0x1392b80

    std::uint64_t        socket;       // 040
    InnerBuffer_1390b30  buffer1;      // 048
    std::uint8_t         unk60[0x30];  // 060
    InnerBuffer_1390b30  buffer2;      // 090
    std::uint8_t         unkA8[0x40];  // 0A8
    ClearedFlag1392b80   flag;         // 0E8
    Buffer1390b30        buffer3;      // 0F0
    std::uint8_t         unk110[0x200];  // 110
    std::weak_ptr<void>  peer;         // 310
    std::uint64_t        unk320;       // 320
    ClosedHandle1392b80  event;        // 328
};
static_assert(offsetof(Job1392b80, buffer1) == 0x48, "Job1392b80::buffer1 offset");
static_assert(offsetof(Job1392b80, buffer2) == 0x90, "Job1392b80::buffer2 offset");
static_assert(offsetof(Job1392b80, flag) == 0xE8, "Job1392b80::flag offset");
static_assert(offsetof(Job1392b80, buffer3) == 0xF0, "Job1392b80::buffer3 offset");
static_assert(offsetof(Job1392b80, peer) == 0x310, "Job1392b80::peer offset");
static_assert(offsetof(Job1392b80, event) == 0x328, "Job1392b80::event offset");
static_assert(sizeof(Job1392b80) == 0x338, "the size its deleting destructor frees");
