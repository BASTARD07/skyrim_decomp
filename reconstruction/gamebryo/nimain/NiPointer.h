// Source exposure: mixed (community headers; sibling source; the pinned image listing).
// Code origin: adapted from the community CommonLibSSE-NG declarations and bodies and from the cited sibling bodies listed under Adapted bodies; the other bodies are original (Original:); the reference count and pointer members follow the community forms.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27 (similar body: NiRefObject::IncRefCount); NiRefObject is in the included gamebryo/nimain/NiRefObject.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 (similar body: NiRefObject::IncRefCount); NiRefObject is in the included gamebryo/nimain/NiRefObject.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c40000_od_ob1_variant_helpers_variant.cpp:126 (similar body: NiPointer::operator*)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004a0000_o2.cpp:40412 (similar body: NiPointer::operator*)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:72 (similar body: NiPointer::operator=)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1754 (similar body: NiPointer::operator=)
// Adapted bodies: NiRefObject::DecRefCount (community, src/RE/N/NiRefObject.cpp); NiRefObject::IncRefCount, NiPointer::~NiPointer, NiPointer::operator=(T*) and NiPointer::operator* (the Sibling source lines above; the community bodies in src/RE/N/NiRefObject.cpp and include/RE/N/NiSmartPointer.h have the same form); NiRefObject is in the included gamebryo/nimain/NiRefObject.h
// Sibling pins: permitted by AGENTS.md ('Keep private inputs private'): momusdigital/fnv_decomp@2b07cb3e and momusdigital/f3_decomp@f5bac1b5, both CC0-1.0.
// Original: NiPointer::{NiPointer(), NiPointer(T*), NiPointer(const NiPointer&), operator=(const NiPointer&), operator T*, operator bool, get, operator->} (written here; the one-line constructors and accessors have the same form as the community ones)
// NiPointer, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject and its members: from the included gamebryo/nimain/NiRefObject.h, labelled there
// NiPointer::~NiPointer, NiPointer::operator=, NiPointer::operator*: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiPointer::~NiPointer, NiPointer::operator=, NiPointer::operator*: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "NiRefObject.h"

// A smart pointer that holds one reference to its object.
template <class T>
class NiPointer
{
public:
    NiPointer() : _ptr(nullptr) {}

    NiPointer(T* a_ptr) noexcept : _ptr(a_ptr)
    {
        if (a_ptr) {
            a_ptr->IncRefCount();
        }
    }

    NiPointer(const NiPointer& a_rhs) : NiPointer(a_rhs._ptr) {}

    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    NiPointer& operator=(const NiPointer& a_rhs) { return *this = a_rhs._ptr; }

    NiPointer& operator=(T* a_rhs)
    {
        if (_ptr != a_rhs) {
            T* old = _ptr;
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            _ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    operator T*() const noexcept { return _ptr; }
    explicit operator bool() const noexcept { return _ptr != nullptr; }
    T* get() const noexcept { return _ptr; }
    T& operator*() const noexcept { return *_ptr; }
    T* operator->() const noexcept { return _ptr; }

    T* _ptr;  // 00
};
