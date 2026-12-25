// Source exposure: mixed (sibling sources; community headers; merged units; the pinned image listing).
// Code origin: adapted from the cited sibling bodies; sizes, offsets and the callee come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_e_f4.cpp:89
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e605f0.cpp:161
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5560
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsbatchrenderer.cpp:144
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140eb0000_2_f4.cpp:45
// ExtraSayTopicInfoOnceADay, SayOnceTopicInfos, info, dateStamp, hourStamp, saidOnceTopicInfos, BSExtraData, BSExtraData::IsNotEqual, BSExtraData::GetType, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSSimpleList, BSSimpleList::RemoveHead, DeallocateFunction, apDeallocateFn, apArg, apNode, apArgument, pSecond, m_item, m_pkNext: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSSimpleList::RemoveAll: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); as in the merged leaves/SimpleListDeletingDtor.h
// TESTopicInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named
#pragma once

#include <cstddef>
#include <cstdint>

class TESTopicInfo;

// A list whose head holds the first item. The other nodes are owned by the node before them.
template <class T>
class BSSimpleList
{
public:
    // Deletes every node after the head.
    ~BSSimpleList() { RemoveAll(nullptr, nullptr); }

    typedef void (*DeallocateFunction)(BSSimpleList* apNode, void* apArgument);

    // Empties the list. The nodes are handed to apDeallocateFn or, without one, deleted.
    void RemoveAll(DeallocateFunction apDeallocateFn, void* apArg)
    {
        while (m_pkNext) {
            BSSimpleList* pNext = m_pkNext->m_pkNext;
            m_pkNext->m_pkNext = nullptr;
            if (apDeallocateFn) {
                apDeallocateFn(m_pkNext, apArg);
            } else {
                delete m_pkNext;
            }
            m_pkNext = pNext;
        }
        m_item = T();
    }

    // Takes the first item out; the item of the next node moves up and that node is freed the same way.
    void RemoveHead(DeallocateFunction apDeallocateFn, void* apArg)
    {
        BSSimpleList* pSecond = m_pkNext;
        if (pSecond) {
            m_pkNext = pSecond->m_pkNext;
            m_item = pSecond->m_item;
            pSecond->m_pkNext = nullptr;
            if (apDeallocateFn) {
                apDeallocateFn(pSecond, apArg);
            } else {
                delete pSecond;
            }
        } else {
            m_item = T();
        }
    }

    T m_item;                // 00
    BSSimpleList* m_pkNext;  // 08
};

// A line that was said once and when.
struct SayOnceTopicInfos
{
    TESTopicInfo* info;      // 00
    std::int32_t dateStamp;  // 08
    float hourStamp;         // 0C
};
static_assert(sizeof(SayOnceTopicInfos) == 0x10, "SayOnceTopicInfos size");

class BSExtraData
{
public:
    virtual ~BSExtraData() {}                                 // 00
    virtual std::uint32_t GetType() const;                    // 01
    virtual bool IsNotEqual(const BSExtraData* a_rhs) const;  // 02

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

class ExtraSayTopicInfoOnceADay : public BSExtraData
{
public:
    ~ExtraSayTopicInfoOnceADay() override;   // 00; compared: 0x18fac0 (scalar deleting form)
    std::uint32_t GetType() const override;  // 01

    BSSimpleList<SayOnceTopicInfos*>* saidOnceTopicInfos;  // 10
};
static_assert(sizeof(ExtraSayTopicInfoOnceADay) == 0x18, "ExtraSayTopicInfoOnceADay size");
