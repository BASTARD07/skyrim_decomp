// Source exposure: mixed (image RTTI; symbol names of the 2013 map; the pinned image listing; through the included headers, CrashLogger PDB names, sibling decompilation code and sibling symbol-file names).
// Code origin: the scan follows SynchronizedQueue<T>::LockFreeQueueInterface::ScanForDeletedNodes (reconstruction/unmapped/support/SynchronizedQueue_19e980.h); the layouts are written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: SynchronizedMap::MapInterface::ScanForDeletedNodes, GetMaxThreads, GetNextDelete and SetNextDelete, from reconstruction/unmapped/support/SynchronizedQueue_19e980.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_d_o2.cpp:1062 resembles NiPointer::~NiPointer (named by the origin check; not opened for this change; nothing was adapted from it; CC0-1.0)
// SynchronizedMap, BSTask, NiPointer: EXE_RTTI STANDIN; the class is named SynchronizedMap<__int64, NiPointer<BSTask>> in the type information
// ScanForDeletedNodes, GetNextDelete, SetNextDelete, GetMaxThreads: SYMBOLS(tesv-2013-map); the names the merged queue header gives the same steps
// MapNode, MapInterface: GUESS(low) STANDIN; a node of the map and the access of one thread to it
// kHazardsPerThread, Slot02..Slot09, hazardPointers, unk10, unk18, deleteBatchSize, interfaceManager, key, value, nextDelete, next, map, unk08, deletedNodes, deletedCount, references, unk0C, object, held, remaining, sharedHazards: GUESS(low)
// hazardCount, hazardBytes, buffer, hazards, keptNodes, keptCount, node, inUse, i, context, a_key, a_node, a_index: GUESS(low)
// MarkedNodePtr, GetNode, SetNode, SetMark, CompareExchange, kMark, FindValue, RemoveValue, DeleteNode, Reset, DecrementCount, Slot0A..Slot0E: GUESS(low)
// nextHazard, currentHazard, previousHazard, previous, current, a_mark, a_target, a_desired, a_expected, exchanged, a_value: GUESS(low)
// AutoMemContext, AutoScrapBuffer, InterfacedClass, AllocateInterface, ThreadSpecificInterfaceManager: from unmapped/support/SynchronizedQueue_19e980.h and the headers it includes, labelled there
#pragma once

#include "../unmapped/support/SynchronizedQueue_19e980.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

// A task with its shared reference count.
class BSTask
{
public:
    virtual ~BSTask();  // 00

    long          references;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(offsetof(BSTask, references) == 0x08, "BSTask::references offset");

// Holds one reference to a counted object.
template <class T>
class NiPointer
{
public:
    // Gives the reference back; the last holder deletes the object.
    ~NiPointer()
    {
        T* const held = object;
        if (held) {
            // The count is shared between threads, so it is changed atomically.
            const long remaining = _InterlockedDecrement(&held->references);
            if (remaining == 0) {
                delete held;
            }
        }
    }

    // Gives the reference back and holds nothing afterwards.
    void Reset()
    {
        T* const held = object;
        if (held) {
            object = nullptr;
            // The count is shared between threads, so it is changed atomically.
            const long remaining = _InterlockedDecrement(&held->references);
            if (remaining == 0) {
                delete held;
            }
        }
    }

    T* object;  // 00
};

// A hash map that threads share without a lock. Each thread announces the nodes it is reading in the hazard list, and a
// removed node is freed only when no thread announces it.
template <class Key, class T>
class SynchronizedMap : public InterfacedClass
{
public:
    static constexpr std::uint32_t kHazardsPerThread = 3;

    class MapNode;

    // A link to a node. The lowest bit marks that the node holding the link is being removed.
    class MarkedNodePtr
    {
    public:
        static constexpr std::int64_t kMark = 1;

        MarkedNodePtr(MapNode* a_node, bool a_mark)
        {
            SetNode(a_node);
            SetMark(a_mark);
        }

        operator std::int64_t() const { return value; }

        MapNode* GetNode() const { return reinterpret_cast<MapNode*>(value & ~kMark); }
        void SetNode(MapNode* a_node) { value = reinterpret_cast<std::int64_t>(a_node); }

        void SetMark(bool a_mark)
        {
            if (a_mark) {
                value |= kMark;
            } else {
                value &= ~kMark;
            }
        }

        // Stores the desired link when the target still holds the expected one, and says whether it did.
        static bool CompareExchange(MarkedNodePtr* a_target, std::int64_t a_desired, std::int64_t a_expected)
        {
            // Other threads change the same link, so the test and the store are one atomic step.
            const bool exchanged = _InterlockedCompareExchange64(&a_target->value, a_desired, a_expected) == a_expected;
            // NOTE: original also issues a full fence here, although the interlocked step already is one.
            _mm_mfence();
            return exchanged;
        }

        // volatile: threads share the links without a lock and change them with an interlocked compare-exchange
        volatile std::int64_t value;  // 00
    };

    class MapNode
    {
    public:
        // Destroys the value.
        ~MapNode() { value.~T(); }

        // The next node of a delete list.
        MapNode* GetNextDelete() { return nextDelete; }

        // Links the node into a delete list.
        void SetNextDelete(MapNode* a_node) { nextDelete = a_node; }

        Key key;  // 00
        // A removed node has given up its value, and the link of the delete list takes the place of the value.
        union
        {
            T        value;       // 08
            MapNode* nextDelete;  // 08
        };
        MarkedNodePtr next;  // 10
    };

    // One thread's access to the map.
    class MapInterface
    {
    public:
        void ScanForDeletedNodes();  // compared: 0xfc5de0

        // guess: looks in the chain of the index for the node with the value, and sets previous, current and next.
        bool FindValue(std::uint32_t a_index, const T& a_value);  // callee at 0xfc4bd0, declared only

        bool RemoveValue(std::uint32_t a_index, const T& a_value);  // compared: 0xfc5870

        // Puts a node that is out of the chain on the delete list, and scans the list when it is long enough.
        void DeleteNode(MapNode* a_node)
        {
            a_node->value.Reset();
            a_node->SetNextDelete(deletedNodes);
            deletedNodes = a_node;
            ++deletedCount;
            if (deletedCount == map->deleteBatchSize) {
                ScanForDeletedNodes();
            }
        }

        SynchronizedMap* map;             // 00
        MapNode**        nextHazard;      // 08
        MapNode**        currentHazard;   // 10
        MapNode**        previousHazard;  // 18
        MarkedNodePtr*   previous;        // 20
        MarkedNodePtr    current;         // 28
        MarkedNodePtr    next;            // 30
        MapNode*         deletedNodes;    // 38
        std::uint32_t    deletedCount;    // 40
    };

    ~SynchronizedMap() override;                              // 00
    void* AllocateInterface(std::uint32_t a_index) override;  // 01
    virtual void Slot02();                                    // 02
    virtual void Slot03();                                    // 03
    virtual void Slot04();                                    // 04
    virtual void Slot05();                                    // 05
    virtual void Slot06();                                    // 06
    virtual void Slot07();                                    // 07
    virtual void Slot08();                                    // 08
    // guess: gives up a key whose node is about to be freed.
    virtual void Slot09(Key a_key);  // 09
    virtual void Slot0A();           // 0A
    virtual void Slot0B();           // 0B
    virtual void Slot0C();           // 0C
    virtual void Slot0D();           // 0D
    virtual void Slot0E();           // 0E
    // guess: lowers the number of entries.
    virtual void DecrementCount();  // 0F

    // The number of threads that can have an interface.
    std::uint32_t GetMaxThreads() const { return interfaceManager->GetMaxThreads(); }

    // That this pointer itself is volatile is inferred: AllocateInterface (0xfc4880) reads it anew for each of the three
    // entries it hands out, as the merged queue does for its two.
    // volatile: threads share the map without a lock, and the merged queue header declares the same member volatile
    MapNode** volatile hazardPointers;                               // 08
    std::uint64_t unk10;                                             // 10
    std::uint64_t unk18;                                             // 18
    std::uint32_t deleteBatchSize;                                   // 20
    ThreadSpecificInterfaceManager<MapInterface>* interfaceManager;  // 28
};

// Frees the removed nodes that no thread announces, and keeps the others for the next scan.
template <class Key, class T>
void SynchronizedMap<Key, T>::MapInterface::ScanForDeletedNodes()
{
    AutoMemContext context(4);

    const std::uint32_t hazardCount = map->GetMaxThreads() * kHazardsPerThread;
    const std::size_t hazardBytes = hazardCount * sizeof(MapNode*);
    AutoScrapBuffer buffer(hazardBytes, alignof(MapNode*));
    MapNode** hazards = static_cast<MapNode**>(buffer.QPtr());
    MapNode** sharedHazards = map->hazardPointers;
    std::memcpy(hazards, sharedHazards, hazardBytes);

    MapNode* keptNodes = nullptr;
    std::uint32_t keptCount = 0;
    while (deletedNodes) {
        MapNode* node = deletedNodes;
        deletedNodes = node->GetNextDelete();

        bool inUse = false;
        for (std::uint32_t i = 0; i < hazardCount; ++i) {
            if (node == hazards[i]) {
                inUse = true;
                break;
            }
        }

        if (inUse) {
            node->SetNextDelete(keptNodes);
            keptNodes = node;
            ++keptCount;
        } else {
            node->SetNextDelete(nullptr);
            map->Slot09(node->key);
            delete node;
        }
    }
    deletedNodes = keptNodes;
    deletedCount = keptCount;
}
