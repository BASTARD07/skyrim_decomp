// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; the public New Vegas and Fallout 3 sibling decompilations, and the Fallout 4 one through merged headers; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the array template and the settings record follow the merged bssystem/NiStream_ee3980.h and bshavok/bhkNiTriStripsShape_108ad80.h, the pointer the merged gamebryo/nianimation/NiControllerSequence_f594b0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiTLargeArray::NiTLargeArray, NiTLargeObjectArray::NiTLargeObjectArray, NiTLargeArray::~NiTLargeArray, NiTNewInterface::Deallocate, NiTLargeArray::SetAt, NiTLargeArray::SetAtGrow, NiTLargeArray::Add from the merged bssystem/NiStream_ee3980.h, whose own sources are named below; StripsPointer108b3e0::~StripsPointer108b3e0, StripsPointer108b3e0::operator=, StripsPointer108b3e0::Acquire, StripsPointer108b3e0::Release from the merged gamebryo/nianimation/NiControllerSequence_f594b0.h; hkNiTriStripsShape::operator new from the merged bshavok/bhkNiTriStripsShape_108aed0.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp:4232 (NiTLargeArray::SetAt, through bssystem/NiStream_ee3980.h; not opened while drafting; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00cc0000_o2.cpp:18290 (NiTLargeArray::SetAtGrow, through bssystem/NiStream_ee3980.h; not opened while drafting; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00cc0000_o2.cpp:18297 (NiTLargeArray::Add, through bssystem/NiStream_ee3980.h; not opened while drafting; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_f_f4.cpp:54 resembles NiTNewInterface::Deallocate (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401e0000_1_o2.cpp:1097 resembles NiTLargeArray::SetAt (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401e0000_1_o2.cpp:1118 resembles NiTLargeArray::SetAtGrow (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_b_f4.cpp:181 resembles NiTLargeArray::Add (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:20, :23 and :33 (the destructor and the two assignments of the pointer, through NiControllerSequence_f594b0.h; not opened while drafting; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_6_o2.cpp:494 and :502 (Acquire and Release, through NiControllerSequence_f594b0.h; not opened while drafting; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nistream.cpp:7155 (NiTLargeArray::SetAt, through bssystem/NiStream_ee3980.h; not opened while drafting; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c40000_od_ob1_variant.cpp:13381 (NiTNewInterface::Deallocate, through bssystem/NiStream_ee3980.h; not opened while drafting; CC0-1.0)
// The destructor and constructor of the array follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiTArray.h:169 and :156 (MIT).
// NiTLargeArray, NiTLargeObjectArray, NiTNewInterface: STANDIN EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged bssystem/NiStream_ee3980.h also defines the NiStream of bhkRigidBody.h, and the merged bshavok/bhkNiTriStripsShape_108ad80.h has the array without the functions that add to it
// Allocate, a_numElements, T, Allocator, a_maxSize, a_growBy, _data, _capacity, _freeIdx, _size, _growthSize, Deallocate, a_array: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetSize, SetAt, SetAtGrow, Add: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// hkNiTriStripsData: STANDIN EXE_RTTI; the element in the array's type name; its members are a counted pointer and a number, as the merged unmapped/support/FreeFunction_1084fb0.h shows
// NiTriStripsData: STANDIN SYMBOLS(tesv-2013-map); the map has a counted pointer to it in the object file of the strips shape
// StripsPointer108b3e0: STANDIN GUESS(low); stands for the engine's NiPointer, in the wording of the merged gamebryo/nianimation/NiControllerSequence_f594b0.h. The NiPointer that bhkRigidBody.h includes has the same effect; the element setter at 0x1084eb0 comes out the same with both, the compared function only with this one
// bhkNiTriStripsShapeCinfo: STANDIN GUESS(low); "Cinfo" as in CopyCinfo of the 2013 map; the merged bhkNiTriStripsShape_108ad80.h has the radius as a whole number
// hkNiTriStripsShape: STANDIN EXE_RTTI; declared again because no merged header has the array together with the constructor
// NiPointer::Acquire, NiPointer::Release: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through that merged header
// removeReference: SYMBOLS(tesv-2013-map); a function of hkReferencedObject
// hkpShapeCollection::disableWelding: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddTriangles108b3e0: GUESS(low); the name the merged bshavok/NiAVObject_108b900.h gives this callee
// radius: GUESS(medium); it gets the value that the merged bhkPackedNiTriStripsShape::LoadBinary gives its radius
// stripsData, material, scale, strips, a_stripsData, a_material, a_object, a_other, _ptr, old, AddStrips, a_strips, a_info, a_shape, context, unk29, unk30, unk70, unk80, unkA4, unkC8, a_newSize, a_index, a_elem, g_oldMeshRadius1a838f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bshavok/bhkCapsuleShape_1088490.h"
#include "../../../../reconstruction/bshavok/bhkShapeCinfo.h"

// The mesh data of a strips object; the pointer below only uses its reference count.
class NiTriStripsData : public NiObject
{
};

// Holds one reference to the mesh data.
class StripsPointer108b3e0
{
public:
    StripsPointer108b3e0() : _ptr(nullptr) {}
    ~StripsPointer108b3e0() { Release(_ptr); }

    StripsPointer108b3e0& operator=(const StripsPointer108b3e0& a_other)
    {
        if (_ptr != a_other._ptr) {
            NiTriStripsData* const old = _ptr;
            _ptr = Acquire(a_other._ptr);
            Release(old);
        }
        return *this;
    }

    StripsPointer108b3e0& operator=(NiTriStripsData* a_object)
    {
        if (_ptr != a_object) {
            NiTriStripsData* const old = _ptr;
            _ptr = Acquire(a_object);
            Release(old);
        }
        return *this;
    }

    NiTriStripsData* get() const { return _ptr; }

private:
    // Takes one more reference, if there is an object, and hands the object on.
    static NiTriStripsData* Acquire(NiTriStripsData* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        return a_object;
    }

    // Gives a reference back, if there is an object.
    static void Release(NiTriStripsData* a_object)
    {
        if (a_object) {
            a_object->DecRefCount();
        }
    }

    NiTriStripsData* _ptr;  // 00
};

// One strips object of a shape and the material of its triangles.
class hkNiTriStripsData
{
public:
    // An empty place: no strips and material zero.
    hkNiTriStripsData() : material(0) {}

    // Two records are equal when they have the same strips and the same material.
    bool operator==(const hkNiTriStripsData& a_other) const { return stripsData.get() == a_other.stripsData.get() && material == a_other.material; }
    bool operator!=(const hkNiTriStripsData& a_other) const { return !(*this == a_other); }

    StripsPointer108b3e0 stripsData;  // 00
    std::uint32_t        material;    // 08
};
static_assert(sizeof(hkNiTriStripsData) == 0x10, "the element size the array deletion passes on");

// Where an array of objects gets its storage.
template <class T>
class NiTNewInterface
{
public:
    static T* Allocate(std::size_t a_numElements);
    static void Deallocate(T* a_array) { delete[] a_array; }
};

// The engine's array with 32-bit counts.
template <class T, class Allocator>
class NiTLargeArray
{
public:
    // Starts empty, with room for a number of elements.
    NiTLargeArray(std::uint32_t a_maxSize = 0, std::uint32_t a_growBy = 1)
    {
        _capacity = a_maxSize;
        _freeIdx = 0;
        _growthSize = a_growBy;
        _size = 0;
        if (_capacity > 0) {
            _data = Allocator::Allocate(_capacity);
        } else {
            _data = nullptr;
        }
    }

    virtual ~NiTLargeArray() { Allocator::Deallocate(_data); }  // 00

    // Gives the array room for a number of elements; those that no longer fit are dropped.
    void SetSize(std::uint32_t a_newSize);  // callee at 0x1084fb0

    // Writes an element at a place that has room and keeps the count of the elements that are not empty.
    void SetAt(std::uint32_t a_index, const T& a_elem)
    {
        if (a_index >= _freeIdx) {
            _freeIdx = a_index + 1;
            if (a_elem != T()) {
                ++_size;
            }
        } else if (a_elem != T()) {
            if (_data[a_index] == T()) {
                ++_size;
            }
        } else if (_data[a_index] != T()) {
            --_size;
        }
        _data[a_index] = a_elem;
    }

    // Writes an element at a place, making room for it first when the array is too small.
    void SetAtGrow(std::uint32_t a_index, const T& a_elem)
    {
        if (a_index >= _capacity) {
            SetSize(a_index + _growthSize);
        }
        SetAt(a_index, a_elem);
    }

    // Writes an element behind the last used place.
    void Add(const T& a_elem) { SetAtGrow(_freeIdx, a_elem); }

    T*            _data;        // 08
    std::uint32_t _capacity;    // 10
    std::uint32_t _freeIdx;     // 14
    std::uint32_t _size;        // 18, the elements that are not empty
    std::uint32_t _growthSize;  // 1C
};

// The same for elements with constructors.
template <class T>
class NiTLargeObjectArray : public NiTLargeArray<T, NiTNewInterface<T>>
{
public:
    // Starts empty, with room for a number of elements.
    NiTLargeObjectArray(std::uint32_t a_maxSize = 0, std::uint32_t a_growBy = 1) :
        NiTLargeArray<T, NiTNewInterface<T>>(a_maxSize, a_growBy)
    {
    }
};
static_assert(sizeof(NiTLargeObjectArray<hkNiTriStripsData>) == 0x20, "NiTLargeObjectArray size");

// The radius of a shape that is made from its first strips.
extern const float g_oldMeshRadius1a838f0;  // external: 0x1a838f0

// The settings a strips shape is built from.
struct bhkNiTriStripsShapeCinfo : bhkShapeCinfo
{
    // No strips, and a scale of one.
    bhkNiTriStripsShapeCinfo() : radius(0.0f) { scale.Set(1.0f, 1.0f, 1.0f, 0.0f); }

    float                                  radius;  // 04
    NiTLargeObjectArray<hkNiTriStripsData> strips;  // 08
    // alignas: nothing writes the eight bytes in front of this vector, and the shape's constructor reads it here
    alignas(16) CinfoVector scale;  // 30
};
static_assert(offsetof(bhkNiTriStripsShapeCinfo, strips) == 0x8, "bhkNiTriStripsShapeCinfo strips offset");
static_assert(offsetof(bhkNiTriStripsShapeCinfo, scale) == 0x30, "bhkNiTriStripsShapeCinfo scale offset");
static_assert(sizeof(bhkNiTriStripsShapeCinfo) == 0x40, "bhkNiTriStripsShapeCinfo size");

// The game's own Havok shape over triangle strips.
class hkNiTriStripsShape : public hkpShapeCollection
{
public:
    explicit hkNiTriStripsShape(const bhkNiTriStripsShapeCinfo* a_info);  // callee at 0x1083d50

    // The shape's storage comes from the game's own memory manager, aligned for its vectors.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0x10, true); }
    static void operator delete(void* a_ptr);  // callee at 0x108baf0

    void GetAabbImpl(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const override;  // 07
    void removeReference();  // callee at 0xaa2770

    // Adds one strips object.
    void AddStrips(const hkNiTriStripsData& a_strips)
    {
        const AutoMemContext context(kShapeMemoryContext);
        strips.Add(a_strips);
    }

    bool                                   disableWelding;  // 28
    std::uint8_t                           unk29[7];  // 29
    std::uint64_t                          unk30[8];  // 30
    float                                  unk70[4];  // 70
    float                                  unk80[4];  // 80
    float                                  scale[4];  // 90
    float                                  radius;  // A0
    std::uint32_t                          unkA4;  // A4
    NiTLargeObjectArray<hkNiTriStripsData> strips;  // A8
    std::uint64_t                          unkC8;  // C8
};
static_assert(offsetof(hkNiTriStripsShape, scale) == 0x90, "the constructor copies the settings' scale here");
static_assert(offsetof(hkNiTriStripsShape, strips) == 0xA8, "the array the function adds to");
static_assert(sizeof(hkNiTriStripsShape) == 0xD0, "the allocation size the function asks for");

// Adds the strips of a mesh to a wrapper's Havok shape.
void AddTriangles108b3e0(bhkNiTriStripsShape* a_shape, NiTriStripsData* a_stripsData, std::uint32_t a_material);  // compared: 0x108b3e0
