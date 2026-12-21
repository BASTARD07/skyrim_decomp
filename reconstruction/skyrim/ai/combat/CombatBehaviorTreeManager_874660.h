// Source exposure: mixed (community declarations, CrashLogger PDB names and layout, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class declarations and layout names from community headers and CrashLogger PDB.
// SPDX-License-Identifier: GPL-3.0-or-later (declarations derived from powerof3/CommonLibSSE)
// licenses/CommonLibSSE-GPL-3.0.txt; see also https://www.gnu.org/licenses/.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: local stand-ins (no ancestor has a shared header).
// CombatBehaviorTreeManager, CombatBehaviorTreeManager::FindRootNode: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// CombatBehaviorTreeManager::FindRootNode, CombatBehaviorTree, CombatBehaviorTreeNode, name, root: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, BSTScatterTable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSingletonImplicit: STANDIN GUESS(low)
// Entry, Iterator, CombatBehaviorTreeMap, trees, key, value, next, capacity, entries, data, cur, endPtr, begin, end, GetValue, unk00, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSFixedString
{
    bool operator==(const BSFixedString& a_rhs) const { return data == a_rhs.data; }

    const char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x08, "BSFixedString size");

struct CombatBehaviorTreeNode
{
    std::uint8_t unk00[0x08];  // 00
    BSFixedString name;        // 08
};
static_assert(offsetof(CombatBehaviorTreeNode, name) == 0x08, "CombatBehaviorTreeNode::name offset");

struct CombatBehaviorTree
{
    void* unk00;                   // 00
    BSFixedString name;            // 08
    CombatBehaviorTreeNode* root;  // 10
};
static_assert(sizeof(CombatBehaviorTree) == 0x18, "CombatBehaviorTree size");
static_assert(offsetof(CombatBehaviorTree, root) == 0x10, "CombatBehaviorTree::root offset");

class BSTSingletonImplicit
{
};

template <class Key, class Value>
class BSTScatterTable
{
public:
    struct Entry
    {
        Key key;      // 00
        Value value;  // 08
        Entry* next;  // 10
    };
    static_assert(sizeof(Entry) == 0x18, "BSTScatterTable::Entry size");

    struct Iterator
    {
        Iterator(Entry* a_cur, Entry* a_end) : cur(a_cur), endPtr(a_end) {}

        bool operator!=(const Iterator& a_rhs) const { return cur != a_rhs.cur; }

        Iterator& operator++()
        {
            do
            {
                ++cur;
            } while (cur < endPtr && !cur->next);
            return *this;
        }

        Value GetValue() const
        {
            Value result = nullptr;
            if (cur)
            {
                result = cur->value;
            }
            return result;
        }

        Entry* cur;
        Entry* endPtr;
    };

    Iterator begin() const
    {
        Entry* cur = nullptr;
        Entry* endPtr = nullptr;
        if (entries)
        {
            endPtr = entries + capacity;
            bool found = false;
            cur = entries;
            while (!found && cur < endPtr)
            {
                if (cur->next)
                {
                    found = true;
                }
                else
                {
                    ++cur;
                }
            }
        }
        return Iterator(cur, endPtr);
    }

    Iterator end() const
    {
        Entry* endPtr = entries ? entries + capacity : nullptr;
        return Iterator(endPtr, endPtr);
    }

    std::uint8_t unk00[0x0C];  // 00
    std::uint32_t capacity;    // 0C
    std::uint8_t unk10[0x18];  // 10
    Entry* entries;            // 28
};
using CombatBehaviorTreeMap = BSTScatterTable<BSFixedString, CombatBehaviorTree*>;
static_assert(sizeof(CombatBehaviorTreeMap) == 0x30, "BSTScatterTable size");
static_assert(offsetof(CombatBehaviorTreeMap, capacity) == 0x0C, "BSTScatterTable::capacity offset");
static_assert(offsetof(CombatBehaviorTreeMap, entries) == 0x28, "BSTScatterTable::entries offset");

class CombatBehaviorTreeManager : public BSTSingletonImplicit
{
public:
    CombatBehaviorTreeNode* FindRootNode(const BSFixedString& a_name) const;  // compared: 0x874660

    BSTScatterTable<BSFixedString, CombatBehaviorTree*> trees;  // 00
};
static_assert(sizeof(CombatBehaviorTreeManager) == 0x30, "CombatBehaviorTreeManager size");
