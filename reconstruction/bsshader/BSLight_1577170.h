// Source exposure: mixed (community and project declarations, CrashLogger names, and the pinned image listing; sibling resemblance lines below were added after drafting and those files were not opened).
// Code origin: original reconstruction from the pinned image and a local draft.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:31 (NiPointer::NiPointer; resemblance only, written independently, not opened).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (NiPointer::~NiPointer; resemblance only, written independently, not opened).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (NiPointer::~NiPointer; resemblance only, written independently, not opened).
// BSLight, BSTriShape, BSTriShape::~BSTriShape, BSLightingShaderProperty, BSShaderPropertyLightData, lightData, NiPointer, DeleteThis, DecRefCount, IncRefCount, unk00: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BSLight::RemoveStaleGeometry, geomListFence, shaderProperty, BSShaderPropertyLightData::RemoveLight: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTriShapeListItem, BSTriShapeList, ShapePtr, Remove, shapeList, fenceItem, head, tail, count, next, prev, element, ptr, refCount, GetNext, Acquire, UnlinkFence, Find, RemoveValue, RemoveShape, beforeLightData, beforeShaderProperty, beforeFence, afterFence: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSLight;

class BSShaderPropertyLightData
{
public:
    void RemoveLight(BSLight* a_light);
};

class BSLightingShaderProperty
{
public:
    std::uint8_t beforeLightData[0x70];
    BSShaderPropertyLightData* lightData;
};

class BSTriShape
{
public:
    virtual ~BSTriShape();
    virtual void DeleteThis();

    // Increment the intrusive reference count atomically.
    void IncRefCount()
    {
        // Acquire a shared reference atomically.
        _InterlockedIncrement(&refCount);
    }

    // Decrement the intrusive reference count and destroy on zero.
    void DecRefCount()
    {
        // Atomically decrement the reference count and delete at zero.
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            DeleteThis();
        }
    }

    // volatile: interlocked reference count
    volatile long refCount;
    std::uint8_t beforeShaderProperty[0x11C];
    BSLightingShaderProperty* shaderProperty;
};

template <class T>
class NiPointer
{
public:
    // Increment the reference count of a non-null pointer and return it.
    static T* Acquire(T* a_ptr)
    {
        if (a_ptr) {
            a_ptr->IncRefCount();
        }
        return a_ptr;
    }

    // Take ownership of a raw counted pointer.
    NiPointer(T* a_ptr) : ptr(a_ptr)
    {
        if (ptr) {
            ptr->IncRefCount();
        }
    }

    // Copy a counted pointer and acquire a reference.
    NiPointer(const NiPointer& a_rhs) : ptr(Acquire(a_rhs.ptr))
    {
    }

    NiPointer& operator=(const NiPointer&) = delete;

    // Access members of the managed object.
    T* operator->() const { return ptr; }
    // Test whether the smart pointer holds a non-null object.
    explicit operator bool() const { return ptr != nullptr; }

    // Release the owned reference on destruction.
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    T* ptr;
};

struct BSTriShapeListItem
{
    BSTriShapeListItem* next;
    BSTriShapeListItem* prev;
    NiPointer<BSTriShape> element;
};

using ShapePtr = NiPointer<BSTriShape>;

class BSTriShapeList
{
public:
    // Return the current list element and advance the cursor to the next node.
    const ShapePtr& GetNext(BSTriShapeListItem*& a_pos) const
    {
        const ShapePtr& element = a_pos->element;
        a_pos = a_pos->next;
        return element;
    }

    // Unlink the sentinel fence item from the doubly linked shape list and advance a_pos past it.
    void UnlinkFence(BSTriShapeListItem*& a_pos)
    {
        BSTriShapeListItem* fence = a_pos;
        if (fence == head) {
            a_pos = fence->next;
            head = head->next;
            if (head) {
                head->prev = nullptr;
            } else {
                tail = nullptr;
            }
        } else if (fence == tail) {
            a_pos = nullptr;
            tail = fence->prev;
            if (tail) {
                tail->next = nullptr;
            } else {
                head = nullptr;
            }
        } else {
            BSTriShapeListItem* prev = fence->prev;
            BSTriShapeListItem* next = fence->next;
            a_pos = next;
            if (prev) {
                prev->next = next;
            }
            if (next) {
                next->prev = prev;
            }
        }
        --count;
    }

    // Locate the first node holding a_element in the list.
    BSTriShapeListItem* Find(const ShapePtr& a_element) const
    {
        BSTriShapeListItem* pos = head;
        while (pos) {
            BSTriShapeListItem* item = pos;
            if (a_element.ptr == GetNext(pos).ptr) {
                return item;
            }
        }
        return nullptr;
    }

    // Find and unlink a_element from the list when its list node is not known.
    ShapePtr RemoveValue(const ShapePtr& a_element)
    {
        BSTriShapeListItem* item = Find(a_element);
        return item ? Remove(item) : a_element;
    }

    // Remove a shape either directly from a known list position or by linear search.
    void RemoveShape(BSTriShape* a_shape, BSTriShapeListItem* a_item)
    {
        if (a_item) {
            Remove(a_item);
        } else {
            RemoveValue(a_shape);
        }
    }

    ShapePtr Remove(BSTriShapeListItem*& a_item);

    BSTriShapeListItem* head;
    BSTriShapeListItem* tail;
    std::uint32_t count;
    BSTriShapeListItem* fenceItem;
};
static_assert(offsetof(BSTriShapeList, fenceItem) == 0x18, "BSTriShapeList::fenceItem offset");

class BSLight
{
public:
    void RemoveStaleGeometry();  // compared: 0x1577170

    std::uint8_t unk00[0x18];
    BSTriShapeList shapeList;
    std::uint8_t beforeFence[0x30];
    BSTriShapeListItem* geomListFence;
    std::uint8_t afterFence[0xD0];
};
static_assert(sizeof(BSLight) == 0x140, "BSLight size");
