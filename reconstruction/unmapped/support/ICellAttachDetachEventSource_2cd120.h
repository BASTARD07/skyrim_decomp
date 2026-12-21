// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ICellAttachDetachEventSource, ICellAttachDetachEventSource::~ICellAttachDetachEventSource: CRASHLOGGER_PDB(59818@2026.10.24)
// SingletonBase_2cd120, ArrayStorage_2cd120, ArrayCount_2cd120, EventSinkArray_2cd120, EventSourceBase_2cd120: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class ICellAttachDetachEventSource;

struct SingletonBase_2cd120
{
    ~SingletonBase_2cd120() { liveInstance = nullptr; }

    static ICellAttachDetachEventSource* liveInstance;  // 0x21a05a0
};

struct ArrayStorage_2cd120
{
    ~ArrayStorage_2cd120();  // 0xce0f30
    void Release();          // 0xce0ed0

    void**        entries;   // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(ArrayStorage_2cd120) == 0x10, "ArrayStorage_2cd120 size");

struct ArrayCount_2cd120
{
    ~ArrayCount_2cd120();  // 0xce0ca0

    std::uint32_t count;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(ArrayCount_2cd120) == 0x08, "ArrayCount_2cd120 size");

struct EventSinkArray_2cd120 : ArrayStorage_2cd120, ArrayCount_2cd120
{
    ~EventSinkArray_2cd120()
    {
        if (entries != nullptr) {
            Release();
            count = 0;
        }
    }
};
static_assert(sizeof(EventSinkArray_2cd120) == 0x18, "EventSinkArray_2cd120 size");

struct EventSourceBase_2cd120
{
    ~EventSourceBase_2cd120() {}

    EventSinkArray_2cd120 sinks;          // 00
    EventSinkArray_2cd120 pendingAdds;    // 18
    EventSinkArray_2cd120 pendingRemoves; // 30
    std::uint64_t         unk48;          // 48
    std::uint64_t         unk50;          // 50
};
static_assert(sizeof(EventSourceBase_2cd120) == 0x58, "EventSourceBase_2cd120 size");

class ICellAttachDetachEventSource : public SingletonBase_2cd120, public EventSourceBase_2cd120
{
public:
    virtual ~ICellAttachDetachEventSource();  // compared: 0x2cd120
};
static_assert(offsetof(ICellAttachDetachEventSource, sinks) == 0x08, "sinks offset");
static_assert(offsetof(ICellAttachDetachEventSource, pendingAdds) == 0x20, "pendingAdds offset");
static_assert(offsetof(ICellAttachDetachEventSource, pendingRemoves) == 0x38, "pendingRemoves offset");
static_assert(sizeof(ICellAttachDetachEventSource) == 0x60, "ICellAttachDetachEventSource size");
