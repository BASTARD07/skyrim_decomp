// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; a Fallout 4 sibling body).
// Code origin: original reconstruction from the pinned image listing; the order of the steps was compared with the cited sibling body, whose script engine is a different one.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1420d4b00.cpp:1743 MovieRoot::SetVariableArraySize (read for the order of the steps; its script engine is a different one; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004a0000_o2.cpp:42048 resembles operator new (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14207d3d0.cpp:26 resembles operator new (found by the origin check; nothing was adapted from it; CC0-1.0)
// GFxMovieRoot::SetVariableArraySize: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot_d529f0: STANDIN GUESS(low); the class is declared in the included header
// ArrayObject_d52f60, ObjectInterface_d52f60, ArrayPtr_d52f60, GetObjectType, kArrayObject, Resize, AddRef, Release, ReleaseInternal, Reset, SetCounted, Assign: GUESS(low)
// refCount, script, size, object, unk00, unk14, unk28, unk80, a_env, a_count, a_object, a_heap, kKeptByAddRef, kCountMask: GUESS(low)
// a_path, a_setType, env, path, current, found, array, value, ok: GUESS(low)
#pragma once

#include "GFxMovieRoot_d529f0.h"

// The part of a script object that scripts see.
class ObjectInterface_d52f60
{
public:
    virtual void         Slot00();         // 00
    virtual void         Slot01();         // 01
    virtual std::int32_t GetObjectType();  // 02
};

// A script array. Its garbage collector keeps flags in the top bits of the count.
class ArrayObject_d52f60
{
public:
    static constexpr std::int32_t kArrayObject = 7;

    explicit ArrayObject_d52f60(Env_d529f0* a_env);  // callee at 0xd6aaf0

    void Resize(std::int32_t a_count);  // callee at 0xd6d6a0
    void ReleaseInternal();             // callee at 0xcf6c80

    void AddRef() { refCount = (refCount + 1) & kKeptByAddRef; }
    void Release()
    {
        if (refCount & kCountMask) {
            --refCount;
            ReleaseInternal();
        }
    }

    static constexpr std::uint32_t kKeptByAddRef = 0x8FFFFFFF;
    static constexpr std::uint32_t kCountMask = 0x3FFFFFF;

    std::uint8_t           unk00[0x10];  // 00
    std::uint32_t          refCount;     // 10
    std::uint8_t           unk14[0xC];   // 14
    ObjectInterface_d52f60 script;       // 20
    std::uint8_t           unk28[0x50];  // 28
    std::uint32_t          size;         // 78
    std::uint8_t           unk80[0x18];  // 80
};
static_assert(offsetof(ArrayObject_d52f60, script) == 0x20, "ArrayObject_d52f60::script offset");
static_assert(offsetof(ArrayObject_d52f60, size) == 0x78, "ArrayObject_d52f60::size offset");
static_assert(sizeof(ArrayObject_d52f60) == 0x98, "ArrayObject_d52f60 size");

// Holds a script array.
class ArrayPtr_d52f60
{
public:
    ArrayPtr_d52f60() : object(nullptr) {}
    ~ArrayPtr_d52f60()
    {
        if (object) {
            object->Release();
        }
    }

    // Takes over a new array, which starts with a count of one.
    void SetCounted(ArrayObject_d52f60* a_object)
    {
        if (object) {
            object->Release();
        }
        object = a_object;
    }

    // Shares an array that others hold too.
    void Assign(ArrayObject_d52f60* a_object)
    {
        if (a_object) {
            a_object->AddRef();
        }
        SetCounted(a_object);
    }

    ArrayObject_d52f60* operator->() const { return object; }
    operator ArrayObject_d52f60*() const { return object; }

private:
    ArrayObject_d52f60* object;  // 00
};

inline void* operator new(std::size_t a_size, MemoryHeap_d529f0* a_heap)
{
    return a_heap->Alloc(a_size, 0);
}
inline void operator delete(void*, MemoryHeap_d529f0*) {}
