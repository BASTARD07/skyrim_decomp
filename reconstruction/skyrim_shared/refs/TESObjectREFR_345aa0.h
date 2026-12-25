// Source exposure: mixed (sibling sources; community declarations; the pinned image listing).
// Code origin: Function345aa0 drafted from the pinned image listing before f3blk_00500000_o2.cpp:17063, which has the same logic with one more list, was read; the list members are adapted from f4blk_140390000_8_o2.cpp:557, f4g_140303dc0.cpp:46 and bssimplelist.inl:62 and Function345c50 from the merged unit skyrim_shared/refs/TESObjectREFR_345c50.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:17063
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:4714
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_8_o2.cpp:557
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140303dc0.cpp:46
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_6_o2.cpp:134 resembles BSSimpleList::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e605f0.cpp:119 resembles BSSimpleList::Remove (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e605f0.cpp:162 resembles BSSimpleList::RemoveHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BSSimpleList::Remove, BSSimpleList::RemoveHead, BSSimpleList::AddHead, BSSimpleList::IsEmpty, BSSimpleList::BSSimpleList, BSSimpleList::~BSSimpleList, BSSimpleList::operator new (operatornew in the origin check), TESObjectREFR::Function345c50
// BSSimpleList, BSSimpleList::Remove, BSSimpleList::AddHead, BSSimpleList::m_item, BSSimpleList::m_pkNext: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSSimpleList::RemoveHead, BSSimpleList::RemoveAll, BSSimpleList::IsEmpty: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CRITICAL_SECTION, EnterCriticalSection, LeaveCriticalSection: OBSERVED; the Windows imports the listing calls
// TESObjectREFR::Function345aa0, TESObjectREFR::Function345c50, g_refList31dfbb8, g_refList31dfbc8, gRefListLock, BSSimpleList::DestroyCallback, BSSimpleList::CreateCallback, a_ref, a_item, a_destroy, a_create, a_context, a_size, a_section: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

// A list whose first element lies in the list itself.
template <class T>
class BSSimpleList
{
public:
    using DestroyCallback = void (*)(BSSimpleList*, void*);
    using CreateCallback = BSSimpleList* (*)(T, void*);

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    explicit BSSimpleList(const T& a_item) : m_item(a_item), m_pkNext(nullptr) {}
    ~BSSimpleList() { RemoveAll(nullptr, nullptr); }

    bool IsEmpty() const { return !m_pkNext && !m_item; }

    void RemoveAll(DestroyCallback a_destroy, void* a_context);  // callee at 0x17f6b0

    // Drops the first element; the second one takes its place.
    void RemoveHead(DestroyCallback a_destroy, void* a_context)
    {
        BSSimpleList* const node = m_pkNext;
        if (node) {
            m_pkNext = node->m_pkNext;
            m_item = node->m_item;
            node->m_pkNext = nullptr;
            if (a_destroy) {
                a_destroy(node, a_context);
            } else {
                delete node;
            }
        } else {
            m_item = T();
        }
    }

    // Drops the first element that equals a_item.
    void Remove(const T& a_item, DestroyCallback a_destroy, void* a_context)
    {
        if (!a_item || IsEmpty()) {
            return;
        }
        BSSimpleList* node = this;
        BSSimpleList* previous = this;
        while (node && node->m_item != a_item) {
            previous = node;
            node = node->m_pkNext;
        }
        if (node) {
            if (node == this) {
                RemoveHead(a_destroy, a_context);
            } else {
                previous->m_pkNext = node->m_pkNext;
                node->m_pkNext = nullptr;
                if (a_destroy) {
                    a_destroy(node, a_context);
                } else {
                    delete node;
                }
            }
        }
    }

    // Puts a_item before the first element.
    void AddHead(const T& a_item, CreateCallback a_create, void* a_context)
    {
        if (!a_item) {
            return;
        }
        if (m_item) {
            BSSimpleList* const node = a_create ? a_create(m_item, a_context) : new BSSimpleList(m_item);
            node->m_pkNext = m_pkNext;
            m_pkNext = node;
        }
        m_item = a_item;
    }

    T             m_item;    // 00
    BSSimpleList* m_pkNext;  // 08
};
static_assert(sizeof(BSSimpleList<void*>) == 0x10, "BSSimpleList size");

struct CRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* a_section);  // import at 0x17c8258
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* a_section);  // import at 0x17c8250

class TESObjectREFR;

// Neighbouring global lists of references and the lock they share.
extern CRITICAL_SECTION             gRefListLock;      // data at 0x31dfb90
extern BSSimpleList<TESObjectREFR*> g_refList31dfbb8;  // data at 0x31dfbb8
extern BSSimpleList<TESObjectREFR*> g_refList31dfbc8;  // data at 0x31dfbc8

class TESObjectREFR
{
public:
    static void Function345aa0(TESObjectREFR* a_ref);  // compared: 0x345aa0

    // Tells whether the second list holds the reference.
    static bool Function345c50(TESObjectREFR* a_ref)
    {
        bool found = false;
        EnterCriticalSection(&gRefListLock);
        if (a_ref) {
            for (BSSimpleList<TESObjectREFR*>* node = &g_refList31dfbc8; node; node = node->m_pkNext) {
                if (node->m_item == a_ref) {
                    found = true;
                    break;
                }
            }
        }
        LeaveCriticalSection(&gRefListLock);
        return found;
    }
};
