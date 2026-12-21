// Source exposure: mixed (pinned image listing; 2013 map names; CrashLogger PDB names; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SkyrimVM: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimVM::InventoryFilter, PassesFilter, TESForm, TESObjectREFR, BGSListForm, GetItemIndex, BSContainer, ForEachResult, CheckListFilterFunctor, QFound: SYMBOLS(tesv-2013-map)
// BSTSetBase, GetIsElement, ForEach, SetForEachShimFunctor, BSTScatterTableBase, GetAtImpl, HashToIndex, HashToEntry, QTerminatorAddr, GetOccupied, ConstIterator, BeginImpl, EndImpl, ForEachImpl, QKey, QValue: SYMBOLS(tesv-2013-map)
// GetFormID, formID, formType, HashFormID, LookupForm, current, end, capacity, sentinel, entries, table, items, lists, kFormList: GUESS(low); Entry members, functor members and enum values
#pragma once

#include <cstdint>

class TESForm
{
public:
    std::uint32_t GetFormID() const { return formID; }

    std::uint8_t unknown00[0x14];
    std::uint32_t formID;       // 14
    std::uint8_t unknown18[2];
    std::uint8_t formType;      // 1A
};

class TESObjectREFR : public TESForm {};

class BGSListForm : public TESForm
{
public:
    int GetItemIndex(const TESForm* a_item) const;
};

namespace BSContainer
{
    enum class ForEachResult { Stop, Continue };
}

void HashFormID(std::uint32_t& a_hash, std::uint32_t a_id);
TESForm* LookupForm(std::uint32_t a_formID);

class BSTScatterTableBase
{
public:
    struct Entry
    {
        const std::uint32_t& QKey() const { return id; }
        const std::uint32_t& QValue() const { return id; }

        std::uint32_t id;  // 00
        Entry* next;       // 08
    };

protected:
    std::uint32_t HashToIndex(std::uint32_t a_key) const
    {
        std::uint32_t hash;
        HashFormID(hash, a_key);
        return hash & (capacity - 1);
    }

    static const Entry* HashToEntry(const Entry* a_entries, std::uint32_t a_index) { return &a_entries[a_index]; }

    const Entry* QTerminatorAddr() const { return sentinel; }

    bool GetAtImpl(const std::uint32_t& a_key, std::uint32_t& a_value) const
    {
        const std::uint32_t index = HashToIndex(a_key);
        if (entries) {
            const Entry* entry = HashToEntry(entries, index);
            if (entry->next) {
                do {
                    if (entry->id == a_key) {
                        a_value = entry->id;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != QTerminatorAddr());
            }
        }
        return false;
    }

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

    struct ConstIterator
    {
        ConstIterator() : current(nullptr), end(nullptr) {}
        ConstIterator(Entry* a_current, const Entry* a_end) : current(a_current), end(a_end) {}

        bool operator!=(const ConstIterator& a_other) const { return current != a_other.current; }
        const Entry& operator*() const { return *current; }
        const ConstIterator& operator++()
        {
            do {
                ++current;
            } while (current < end && !current->next);
            return *this;
        }

        Entry* current;
        const Entry* end;
    };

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
            Entry* const end = start + capacity;
            return ConstIterator(end, end);
        }
        return ConstIterator();
    }

    template <class Visitor>
    void ForEachImpl(Visitor& a_visit) const
    {
        ConstIterator it;
        ConstIterator end;
        it = BeginImpl();
        end = EndImpl();
        auto result = BSContainer::ForEachResult::Continue;
        while (it != end && result == BSContainer::ForEachResult::Continue) {
            result = a_visit((*it).QKey(), (*it).QValue());
            ++it;
        }
    }

private:
    friend class BSTSetBase;

    std::uint8_t unknown00[4];
    std::uint32_t capacity;  // 04
    std::uint8_t unknown08[8];
    Entry* sentinel;         // 10
    std::uint8_t unknown18[8];
    Entry* entries;          // 20
};

class BSTSetBase
{
    template <class Visitor>
    class SetForEachShimFunctor
    {
    public:
        explicit SetForEachShimFunctor(Visitor& a_visit) : visit(a_visit) {}

        BSContainer::ForEachResult operator()(const std::uint32_t& a_key, const std::uint32_t&)
        {
            return visit(a_key);
        }

    private:
        Visitor& visit;
    };

public:
    bool GetIsElement(const std::uint32_t& a_key) const
    {
        std::uint32_t value;
        return table.GetAtImpl(a_key, value);
    }

    template <class Visitor>
    void ForEach(Visitor& a_visit) const
    {
        SetForEachShimFunctor<Visitor> shim(a_visit);
        table.ForEachImpl(shim);
    }

private:
    std::uint64_t unknown00;     // 00
    BSTScatterTableBase table;   // 08
};

class SkyrimVM
{
public:
    class InventoryFilter
    {
    public:
        bool PassesFilter(const TESForm* a_base, const TESObjectREFR* a_reference) const;

    private:
        std::uint8_t unknown00[8];
        BSTSetBase items;  // 08
        BSTSetBase lists;  // 38
    };
};
