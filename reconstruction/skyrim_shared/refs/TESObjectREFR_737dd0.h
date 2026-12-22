// Source exposure: mixed (sibling declarations; the pinned image listing; Fallout New Vegas (FNV) sibling; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; list shape follows the sibling list header, as labelled below
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:97
// BSSimpleList, m_item, m_pkNext, Remove, RemoveHead: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// TESObjectREFR: STANDIN GUESS(low)
// TESObjectREFR::sub_1406915A0: CRASHLOGGER_PDB(59818@2026.10.24)
// gRefList737dd0: GUESS(low)
#pragma once

#include <cstddef>

template <class T>
class BSSimpleList
{
public:
    ~BSSimpleList();

    bool IsEmpty() const { return !m_pkNext && !m_item; }

    void RemoveHead()
    {
        if (m_pkNext) {
            BSSimpleList* node = m_pkNext;
            m_pkNext = node->m_pkNext;
            m_item = node->m_item;
            node->m_pkNext = nullptr;
            delete node;
        } else {
            m_item = T();
        }
    }

    void Remove(const T& a_item)
    {
        if (IsEmpty()) {
            return;
        }
        BSSimpleList* node = this;
        BSSimpleList* prev = this;
        for (; node; node = node->m_pkNext) {
            if (node->m_item == a_item) {
                if (node == this) {
                    RemoveHead();
                } else {
                    prev->m_pkNext = node->m_pkNext;
                    node->m_pkNext = nullptr;
                    delete node;
                }
                return;
            }
            prev = node;
        }
    }

    T             m_item;    // 00
    BSSimpleList* m_pkNext;  // 08
};
static_assert(sizeof(BSSimpleList<void*>) == 0x10, "BSSimpleList size");

class TESObjectREFR
{
public:
    void sub_1406915A0();
};

// A global list of references; data at 0x3244310.
extern BSSimpleList<TESObjectREFR*> gRefList737dd0;
