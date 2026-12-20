// Source exposure: mixed (pinned image listing; CrashLogger PDB names; sibling declarations; CommonLibSSE-NG declarations).
// Code origin: original; written from the pinned image listing.
// Adapted bodies: the RemoveAll loop is shaped like BSSimpleList<T>::RemoveAll in the sibling header cited below (CC0-1.0).
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:49
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESLandTexture::ClearData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSimpleList, m_item, m_pkNext, RemoveAll: SIBLING(fo4-private@1b765c70, author-permission)
// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// textureGrassList, g_memoryContext_tls_0x768, saved, MemoryContextScope, contextFromGrassList: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/forms/TESForm_2b68d0.h"

struct TESGrass;

// A singly linked list whose head holds the first item; only the two members the body reads.
template <class T>
class BSSimpleList
{
public:
    ~BSSimpleList() { RemoveAll(nullptr, nullptr); }

    void RemoveAll(void (*a_delete)(BSSimpleList*, void*), void* a_data)
    {
        while (m_pkNext) {
            BSSimpleList* next = m_pkNext->m_pkNext;
            m_pkNext->m_pkNext = nullptr;
            if (a_delete) {
                a_delete(m_pkNext, a_data);
            } else {
                delete m_pkNext;
            }
            m_pkNext = next;
        }
        m_item = T();
    }

    T m_item;                // 00
    BSSimpleList* m_pkNext;  // 08
};

// The running thread's allocation context, read through the thread-local block.
extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

// Switches the thread's allocation context for the length of a scope.
class MemoryContextScope
{
public:
    explicit MemoryContextScope(std::uint32_t a_context) : saved(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }

    ~MemoryContextScope()
    {
        g_memoryContext_tls_0x768 = saved;
    }

private:
    std::uint32_t saved;
};

class TESLandTexture : public TESForm
{
public:
    virtual ~TESLandTexture();          // 00
    virtual void InitializeData();      // 04
    virtual void ClearData();           // compared: 0x2b68f0  // slot 05
    virtual bool Load(TESFile* a_mod);  // 06
    virtual void InitItemImpl();        // 13

    std::uint8_t unknown20[0x20];             // 20
    BSSimpleList<TESGrass*> textureGrassList;  // 40
};
static_assert(offsetof(TESLandTexture, textureGrassList) == 0x40, "texture grass list offset");
static_assert(sizeof(TESLandTexture) == 0x50, "TESLandTexture size");
