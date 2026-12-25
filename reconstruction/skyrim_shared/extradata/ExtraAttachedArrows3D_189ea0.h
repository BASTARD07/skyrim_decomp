// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; solved units of this project; the pinned image listing).
// Code origin: adapted from the cited CC0 Fallout 4 body, extended and corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTArray::~BSTArray, from the cited sibling's array destructor and the solved shared header bscore/BSTArray.h, whose form is CommonLibSSE-NG's.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_1_o2.cpp:247
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_1_o2.cpp:295
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140260000_4_o2.cpp:525 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_c_f4.cpp:46 resembles BSTArray::~BSTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140184800.cpp:169 resembles BSTArray::GetData (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14058c080.cpp:53 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// ExtraAttachedArrows3D, ExtraAttachedArrows3D::~ExtraAttachedArrows3D, DataItem, arrow3D, timeStamp, source, data, nextStorage, oldestStorage, BGSProjectile, BSExtraData, BSExtraData::next, GetType, IsNotEqual, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, NiRefObject::DeleteThis, NiRefObject::DecRefCount, NiPointer, NiAVObject, NiAVObject::parent, NiNode, NiNode::DetachChild2, a_child, a_obj: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what is used here is declared
// BSTArray, BSTArray::~BSTArray, BSTArrayHeapAllocator, BSTArrayBase, capacity, size, operator[]: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); layout and callees as in bscore/BSTArray.h
// IsTaskPoolRequired, TaskQueueInterface, TaskQueueInterface::QueueNodeDetach: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArrayHeapAllocator::block, BSTArrayHeapAllocator::Free, BSTArrayBase::usedCount, BSTArray::GetData, refCount, ptr, DataItem::Reset, kMemoryContext, a_index, g_taskQueueInterface3242650, Slot02 to Slot37, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/AutoMemContext.h"

class BGSProjectile;
class NiNode;

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Gives one reference back; the last one deletes the object.
    void DecRefCount()
    {
        // the count is shared between threads
        const std::uint32_t remaining = _InterlockedDecrement(&refCount);
        if (remaining == 0) {
            DeleteThis();
        }
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiAVObject : public NiRefObject
{
public:
    virtual void Slot02();                         // 02
    virtual void Slot03();                         // 03
    virtual void Slot04();                         // 04
    virtual void Slot05();                         // 05
    virtual void Slot06();                         // 06
    virtual void Slot07();                         // 07
    virtual void Slot08();                         // 08
    virtual void Slot09();                         // 09
    virtual void Slot0A();                         // 0A
    virtual void Slot0B();                         // 0B
    virtual void Slot0C();                         // 0C
    virtual void Slot0D();                         // 0D
    virtual void Slot0E();                         // 0E
    virtual void Slot0F();                         // 0F
    virtual void Slot10();                         // 10
    virtual void Slot11();                         // 11
    virtual void Slot12();                         // 12
    virtual void Slot13();                         // 13
    virtual void Slot14();                         // 14
    virtual void Slot15();                         // 15
    virtual void Slot16();                         // 16
    virtual void Slot17();                         // 17
    virtual void Slot18();                         // 18
    virtual void Slot19();                         // 19
    virtual void Slot1A();                         // 1A
    virtual void Slot1B();                         // 1B
    virtual void Slot1C();                         // 1C
    virtual void Slot1D();                         // 1D
    virtual void Slot1E();                         // 1E
    virtual void Slot1F();                         // 1F
    virtual void Slot20();                         // 20
    virtual void Slot21();                         // 21
    virtual void Slot22();                         // 22
    virtual void Slot23();                         // 23
    virtual void Slot24();                         // 24
    virtual void Slot25();                         // 25
    virtual void Slot26();                         // 26
    virtual void Slot27();                         // 27
    virtual void Slot28();                         // 28
    virtual void Slot29();                         // 29
    virtual void Slot2A();                         // 2A
    virtual void Slot2B();                         // 2B
    virtual void Slot2C();                         // 2C
    virtual void Slot2D();                         // 2D
    virtual void Slot2E();                         // 2E
    virtual void Slot2F();                         // 2F
    virtual void Slot30();                         // 30
    virtual void Slot31();                         // 31
    virtual void Slot32();                         // 32
    virtual void Slot33();                         // 33
    virtual void Slot34();                         // 34
    virtual void Slot35();                         // 35
    virtual void Slot36();                         // 36
    virtual void Slot37();                         // 37

    std::uint64_t unk10[0x4];  // 10
    NiNode*       parent;      // 30
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "parent offset");

class NiNode : public NiAVObject
{
public:
    virtual void DetachChild2(NiAVObject* a_child);  // 38
};

// Holds one reference to an object.
template <class T>
class NiPointer
{
public:
    // Gives the reference back.
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    // Drops the object held, if any.
    NiPointer& operator=(std::nullptr_t)
    {
        T* const old = ptr;
        if (old) {
            ptr = nullptr;
            old->DecRefCount();
        }
        return *this;
    }

    T* ptr;  // 00
};

class TaskQueueInterface
{
public:
    void QueueNodeDetach(NiAVObject* a_obj);  // callee at 0x667ad0, declared only
};

extern TaskQueueInterface* g_taskQueueInterface3242650;  // rva: 0x3242650

bool IsTaskPoolRequired();  // callee at 0x6e49e0, declared only

class BSTArrayHeapAllocator
{
public:
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30, declared only
    void Free();               // callee at 0xce0ed0, declared only

    void*         block;     // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

class BSTArrayBase
{
public:
    ~BSTArrayBase();  // callee at 0xce0ca0, declared only

    std::uint32_t usedCount;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x8, "BSTArrayBase size");

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Destroys the elements and frees the block.
    ~BSTArray()
    {
        if (GetData()) {
            T* element = GetData();
            const std::uint32_t elementCount = size();
            for (std::uint32_t i = 0; i < elementCount; ++i) {
                element[i].~T();
            }
            Free();
            usedCount = 0;
        }
    }

    // The number of elements.
    std::uint32_t size() const { return usedCount; }
    // The first element.
    T* GetData() const { return static_cast<T*>(block); }
    // The element at a_index.
    T& operator[](std::uint32_t a_index) { return GetData()[a_index]; }
};

class BSExtraData
{
public:
    virtual ~BSExtraData() {}                                 // 00
    virtual std::uint32_t GetType() const;                    // 01
    virtual bool          IsNotEqual(const BSExtraData* a_rhs) const;  // 02

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

class ExtraAttachedArrows3D : public BSExtraData
{
public:
    // guess: the allocation context of the extra data.
    static constexpr std::uint32_t kMemoryContext = 0x61;

    struct DataItem
    {
        // Takes the arrow model out of the scene, now or through the task queue, and empties the record.
        void Reset()
        {
            AutoMemContext context(kMemoryContext);
            if (arrow3D.ptr && arrow3D.ptr->parent) {
                if (IsTaskPoolRequired()) {
                    g_taskQueueInterface3242650->QueueNodeDetach(arrow3D.ptr);
                } else {
                    arrow3D.ptr->parent->DetachChild2(arrow3D.ptr);
                }
            }
            arrow3D = nullptr;
            timeStamp = 0;
            source = nullptr;
        }

        NiPointer<NiAVObject> arrow3D;    // 00
        std::uint64_t         timeStamp;  // 08
        BGSProjectile*        source;     // 10
    };
    static_assert(sizeof(DataItem) == 0x18, "DataItem size");

    ~ExtraAttachedArrows3D() override;                         // 00; compared: 0x189ea0
    std::uint32_t GetType() const override;                    // 01
    bool          IsNotEqual(const BSExtraData* a_rhs) const override;  // 02

    BSTArray<DataItem> data;           // 10
    std::uint16_t      nextStorage;    // 28
    std::uint16_t      oldestStorage;  // 2A
    std::uint32_t      unk2C;          // 2C
};
static_assert(sizeof(ExtraAttachedArrows3D) == 0x30, "ExtraAttachedArrows3D size");
