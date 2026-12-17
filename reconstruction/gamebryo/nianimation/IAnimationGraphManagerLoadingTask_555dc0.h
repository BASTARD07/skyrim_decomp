// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Element19aa10, Element19aa10::unk00: GUESS(low) STANDIN
// BSQueuedResourceCollection, BSResource::IEntryDB::PostFlushNotify, BShkbHkxDB::QueuedHandles, IAnimationGraphManagerLoadingTask, BShkbHkxDB::DBTraits, BSResource::EntryDB: EXE_RTTI; class names and bases as the image's type descriptors give them
// IAnimationGraphManagerLoadingTask::unk40, IAnimationGraphManagerLoadingTask::unk98, IAnimationGraphManagerLoadingTask::unk2C8, BSQueuedResourceCollection::unk08: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

namespace BShkbHkxDB
{
    struct DBTraits;
}

namespace BSResource
{
    template <class>
    class EntryDB;
}

template <class, int>
class BSQueuedResourceCollection;

// An array element, destroyed out of line.
class Element19aa10
{
public:
    ~Element19aa10();  // callee at 0x19aa10

    std::uint8_t unk00[0x118];  // 00
};
static_assert(sizeof(Element19aa10) == 0x118, "the element size the array destructor steps by");

template <>
class BSQueuedResourceCollection<BSResource::EntryDB<BShkbHkxDB::DBTraits>, 2>
{
public:
    virtual ~BSQueuedResourceCollection() = default;

    std::uint8_t unk08[0x30];  // 08
};

namespace BSResource
{
    namespace IEntryDB
    {
        class PostFlushNotify
        {
        public:
            virtual ~PostFlushNotify() = default;
        };
    }
}

namespace BShkbHkxDB
{
    class QueuedHandles : public BSQueuedResourceCollection<BSResource::EntryDB<BShkbHkxDB::DBTraits>, 2>, public BSResource::IEntryDB::PostFlushNotify
    {
    public:
        virtual ~QueuedHandles();  // callee at 0xbc55e0
    };
}

class IAnimationGraphManagerLoadingTask : public BShkbHkxDB::QueuedHandles
{
public:
    virtual ~IAnimationGraphManagerLoadingTask();

    std::uint8_t unk40[0x58];  // 40
    Element19aa10 unk98[0x2];  // 98
    std::uint8_t unk2C8[0x8];  // 2C8
};
static_assert(sizeof(IAnimationGraphManagerLoadingTask) == 0x2d0, "the size the deleting destructor frees");
