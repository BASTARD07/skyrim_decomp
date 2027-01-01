// Source exposure: mixed (community declarations; CrashLogger PDB names; 2013 symbol map names; the pinned image listing). The F4 sibling resemblances were identified by the origin check.
// Code origin: the walk over the topic lists is written from the pinned image listing; the table walk is taken from skyrim_shared/quest/AliasReferenceTable_3dc880.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14040b760.cpp:150 resembles iterator::operator* (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14040b760.cpp:145 resembles iterator::operator++ (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_f_f4.cpp:421 resembles BSTArray::begin (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_f_f4.cpp:422 resembles BSTArray::end (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_0_o2.cpp:327 resembles ConstIterator::operator* (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Adapted bodies: GetOccupied, BeginImpl, EndImpl and the table iterator from the merged header skyrim_shared/quest/AliasReferenceTable_3dc880.h (MIT)
// TESQuest, BGSDialogueBranch, TESTopic: EXE_RTTI STANDIN; only the members the compared code uses are declared
// branchedDialogue, topics, ownerBranch: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESTopic::subtype: GUESS(low); after the member of the dialogue data in the community headers
// BSTArray, BSTArray::iterator, BSTArray::begin, BSTArray::end: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetOccupied, BeginImpl, EndImpl, ConstIterator: SYMBOLS(tesv-2013-map); as the merged header bsscript/SkyrimVM_9e5540.h names them
// BranchTopicTable::begin, BranchTopicTable::end, BranchTopicTable::Entry::next: GUESS(low); after the hash table of the community headers
// BranchTopicTable, Entry, key, value, capacity, entries, current, a_visit, a_start, a_end, a_current, a_other, last, first, start, occupied: GUESS(low); as in AliasReferenceTable_3dc880.h
// TopicSearch, TopicSearch::found, TopicSearch::subtype, TopicSearch::branch, TopicSearch::Matches, TopicFinder, TopicFinder::search, ForEachTopicList, kTopicListCount, following, entry, i, target, a_topic, a_topics, topic: GUESS(low)
// BSTArray::data, BSTArray::capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray::count, unk00, unk08, unk0C, unk10, unk14, unk18, unk28, unk34: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSDialogueBranch;

// A topic of a dialogue, as far as the search looks at it.
class TESTopic
{
public:
    std::uint8_t       unk00[0x32];  // 00
    std::uint16_t      subtype;      // 32
    std::uint32_t      unk34;        // 34
    BGSDialogueBranch* ownerBranch;  // 38
};
static_assert(offsetof(TESTopic, ownerBranch) == 0x38, "TESTopic::ownerBranch offset");

template <class T>
class BSTArray
{
public:
    // Goes through the elements.
    class iterator
    {
    public:
        explicit iterator(T* a_current) : current(a_current) {}

        bool operator!=(const iterator& a_other) const { return current != a_other.current; }
        T& operator*() const { return *current; }
        iterator& operator++()
        {
            ++current;
            return *this;
        }

    private:
        T* current;  // 00
    };

    // The first element.
    iterator begin() const { return iterator(count == 0 ? nullptr : data); }
    // The place after the last element.
    iterator end() const { return iterator(count == 0 ? nullptr : data + count); }

    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t count;     // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(BSTArray<TESTopic*>) == 0x18, "BSTArray size");

// A scatter table from branches to their lists of topics. An entry is in use when it has a next one.
class BranchTopicTable
{
    struct Entry
    {
        BGSDialogueBranch*   key;    // 00
        BSTArray<TESTopic*>* value;  // 08
        Entry*               next;   // 10
    };
    static_assert(sizeof(Entry) == 0x18, "BranchTopicTable::Entry size");

    struct ConstIterator
    {
        // Points at nothing.
        ConstIterator() : current(nullptr), end(nullptr) {}
        // Points at an entry of a range.
        ConstIterator(Entry* a_current, const Entry* a_end) : current(a_current), end(a_end) {}

        bool operator!=(const ConstIterator& a_other) const { return current != a_other.current; }
        const Entry& operator*() const { return *current; }
        const ConstIterator& operator++()
        {
            Entry* following;
            do {
                following = current + 1;
                current = following;
            } while (following < end && !following->next);
            return *this;
        }

        Entry*       current;  // 00
        const Entry* end;      // 08
    };

    // The first used entry from a_start on, or a_end.
    static Entry* GetOccupied(Entry* a_start, const Entry* a_end)
    {
        bool occupied = false;
        Entry* current = a_start;
        while (!occupied && current < a_end) {
            if (current->next) {
                occupied = true;
            } else {
                ++current;
            }
        }
        return current;
    }

    ConstIterator BeginImpl() const
    {
        ConstIterator first;
        Entry* start = entries;
        if (start) {
            const Entry* last = start + capacity;
            first = ConstIterator(GetOccupied(start, last), last);
        }
        return first;
    }

    ConstIterator EndImpl() const
    {
        if (Entry* start = entries) {
            Entry* last = start + capacity;
            return ConstIterator(last, last);
        }
        return ConstIterator();
    }

public:
    // For range loops over the entries in use.
    ConstIterator begin() const { return BeginImpl(); }
    ConstIterator end() const { return EndImpl(); }

private:
    std::uint64_t unk00;     // 00
    std::uint32_t unk08;     // 08
    std::uint32_t capacity;  // 0C
    std::uint32_t unk10[2];  // 10
    std::uint64_t unk18[2];  // 18
    Entry*        entries;   // 28
};
static_assert(sizeof(BranchTopicTable) == 0x30, "BranchTopicTable size");

// What a search for a topic asks for, and whether it found one.
struct TopicSearch
{
    // Tells whether the topic has the subtype and, if a branch is asked for, belongs to it.
    bool Matches(const TESTopic* a_topic) const
    {
        return (!branch || a_topic->ownerBranch == branch) && a_topic->subtype == subtype;
    }

    bool               found;    // 00
    std::uint32_t      subtype;  // 04
    BGSDialogueBranch* branch;   // 08
};

// Looks for the topic in one list after the other.
class TopicFinder
{
public:
    void operator()(const BSTArray<TESTopic*>* a_topics) const
    {
        if (!a_topics) {
            return;
        }
        TopicSearch& target = *search;
        for (const TESTopic* topic : *a_topics) {
            if (target.Matches(topic)) {
                target.found = true;
            }
            if (target.found) {
                break;
            }
        }
    }

private:
    TopicSearch* search;  // 00
};

class TESQuest
{
public:
    static constexpr std::uint32_t kTopicListCount = 6;

    // Hands every topic list of the quest to the visitor: those of its branches, then the lists without one.
    template <class Visitor>
    void ForEachTopicList(Visitor& a_visit) const  // compared: 0x3dcc40, for TopicFinder
    {
        for (const auto& entry : branchedDialogue[0]) {
            a_visit(entry.value);
        }
        for (const auto& entry : branchedDialogue[1]) {
            a_visit(entry.value);
        }
        for (std::uint32_t i = 0; i < kTopicListCount; ++i) {
            a_visit(&topics[i]);
        }
    }

private:
    std::uint8_t        unk00[0x118];             // 000
    BranchTopicTable    branchedDialogue[2];      // 118
    BSTArray<TESTopic*> topics[kTopicListCount];  // 178
};
