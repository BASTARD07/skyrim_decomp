// Source exposure: mixed (community declarations; sibling sources, found by the origin check only; the pinned image listing).
// Code origin: drafted from the pinned image listing, except both assignments, which follow the merged bsshader/BSLightingShaderMaterialLODLandscape_1527ae0.h
// Adapted bodies: NiPointer::operator= (both forms) from the merged bsshader/BSLightingShaderMaterialLODLandscape_1527ae0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_a_f4.cpp:377 resembles NiPointer::NiPointer (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:18771 resembles NiPointer::~NiPointer (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140260000_4_o2.cpp:540 resembles NiPointer::~NiPointer (found by the origin check; nothing was adapted from it; CC0-1.0)
// The two merged pointer headers copy a pointer in another order of steps: gamebryo/nimain/NiPointer.h passes the plain pointer on, unmapped/support/NiPointer.h reads both pointers before it compares them. The image compares the two members first.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140b1f0d0.cpp:45 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_e_f4.cpp:36 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiPointer, NiPointer::get, NiPointer::_ptr, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_object, held, previous, incoming: GUESS(low)
#pragma once

// Holds one reference to an object that counts its holders itself.
template <class T>
class NiPointer
{
public:
    // Holds nothing at first.
    NiPointer() : _ptr(nullptr) {}
    // Takes a reference to the object, if there is one.
    explicit NiPointer(T* a_object) : _ptr(a_object)
    {
        if (_ptr) {
            _ptr->IncRefCount();
        }
    }
    // Shares the object another pointer holds.
    NiPointer(const NiPointer& a_rhs) : _ptr(a_rhs._ptr)
    {
        if (_ptr) {
            _ptr->IncRefCount();
        }
    }
    // Drops the reference.
    ~NiPointer()
    {
        T* const held = _ptr;
        if (held) {
            held->DecRefCount();
        }
    }

    // Takes a reference to another object, then drops the one held before.
    NiPointer& operator=(T* a_object)
    {
        if (_ptr != a_object) {
            T* const previous = _ptr;
            if (a_object) {
                a_object->IncRefCount();
            }
            _ptr = a_object;
            if (previous) {
                previous->DecRefCount();
            }
        }
        return *this;
    }

    // Shares the object another pointer holds, then drops the one held before.
    NiPointer& operator=(const NiPointer& a_rhs)
    {
        if (_ptr != a_rhs._ptr) {
            T* const previous = _ptr;
            T* const incoming = a_rhs._ptr;
            if (incoming) {
                incoming->IncRefCount();
            }
            _ptr = incoming;
            if (previous) {
                previous->DecRefCount();
            }
        }
        return *this;
    }

    T* get() const { return _ptr; }
    T* operator->() const { return _ptr; }
    operator T*() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

    T* _ptr;  // 00
};
