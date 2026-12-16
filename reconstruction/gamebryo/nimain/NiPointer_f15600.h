// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original apart from the adapted bodies named below; the release form follows the matched 0xf98370 (reconstruction/gamebryo/nianimation/NiFloatController_f98370.h).
// Adapted bodies: NiPointer::~NiPointer, NiPointer::operator=, treated as adapted: the origin check reports them as similar to the sibling bodies cited below (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:72
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1754
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPointer, _ptr, _refCount, DeleteThis, IncRefCount, DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_ptr, a_rhs: GUESS(low)
#pragma once

#include <intrin.h>
#include <cstdint>

// Owns one reference to an engine object.
template <class T>
class NiPointer
{
public:
    NiPointer() : _ptr(nullptr) {}
    NiPointer(const NiPointer&) = delete;

    ~NiPointer()
    {
        if (_ptr) {
            DecRefCount(_ptr);
        }
    }

    NiPointer& operator=(const NiPointer& a_rhs) { return *this = a_rhs._ptr; }

    NiPointer& operator=(T* a_rhs)
    {
        T* old = _ptr;
        if (old != a_rhs) {
            if (a_rhs) {
                IncRefCount(a_rhs);
            }
            _ptr = a_rhs;
            if (old) {
                DecRefCount(old);
            }
        }
        return *this;
    }

    explicit operator bool() const { return _ptr != nullptr; }
    T* operator->() const { return _ptr; }

    T* _ptr;  // 00

private:
    // Objects are shared between threads, so the count changes atomically.
    static void IncRefCount(T* a_ptr)
    {
        // volatile: the interlocked intrinsic takes a volatile pointer
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_ptr->_refCount));
    }

    // The last release deletes the object.
    static void DecRefCount(T* a_ptr)
    {
        // volatile: the interlocked intrinsic takes a volatile pointer
        const std::uint32_t count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&a_ptr->_refCount));
        if (count == 0) {
            a_ptr->DeleteThis();
        }
    }
};
