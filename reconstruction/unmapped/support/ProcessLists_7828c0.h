// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: local stand-ins (no ancestor has a shared header).
// ProcessLists, ProcessLists::GetCrimeByIndex: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSingletonSDM: STANDIN GUESS(low)
// ProcessLists::GetCrimeByIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSingletonSDM::~BSTSingletonSDM, Crime, CrimeListNode, CrimeListNode::item, CrimeListNode::next, CrimeListNode::Empty, ProcessLists::unknown08, ProcessLists::crimeLists, ProcessLists::unknownB8, a_type, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSTSingletonSDM
{
public:
    virtual ~BSTSingletonSDM() = default;
};

struct Crime;

struct CrimeListNode
{
    bool Empty() const
    {
        return !next && !item;
    }

    Crime* item;          // 00
    CrimeListNode* next;  // 08
};
static_assert(offsetof(CrimeListNode, item) == 0x00, "item offset");
static_assert(offsetof(CrimeListNode, next) == 0x08, "next offset");
static_assert(sizeof(CrimeListNode) == 0x10, "CrimeListNode size");

class ProcessLists : public BSTSingletonSDM
{
public:
    Crime* GetCrimeByIndex(std::int32_t a_type, std::uint16_t a_index) const;  // compared: 0x7828c0

    std::uint8_t unknown08[0xA8];   // 08
    CrimeListNode* crimeLists[1];   // B0
    std::uint8_t unknownB8[0x138];  // B8
};
static_assert(offsetof(ProcessLists, crimeLists) == 0xB0, "crimeLists offset");
static_assert(sizeof(ProcessLists) == 0x1F0, "ProcessLists size");
