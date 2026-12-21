// Source exposure: mixed (pinned image listing, linker map and community declarations; sibling symbol-file names).
// Code origin: original reconstruction; declaration views and names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStorage, BSStorage::swapBytes: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSStorage::Write, BSStorage::WriteString, BSStorage::ErrorCode, GetOccupied, ConstIterator, BeginImpl, EndImpl: SYMBOLS(tesv-2013-map)
// BSTScatterTableBase, ForEachImpl, QKey, QValue, BSContainer::ForEachResult, BSFixedStringCI, BSScript::ErrorLogger, SaveUserLogFunctor, QSuccess: SYMBOLS(tesv-2013-map)
// WriteBuffer, start, capacity, cursor, buffer, buffered, ReserveWrite, kSuccess: GUESS(low)
// c_str, data, success, storage, CopyStringBytes, Length, Entry, key, value, next, current, end, entries: GUESS(low); ForEachResult enumerators
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSStorageWord.h"

struct WriteBuffer
{
    std::uint8_t* start;       // 00
    std::size_t capacity;      // 08
    std::uint8_t* cursor;      // 10
};

class BSStorage
{
public:
    enum class ErrorCode : int
    {
        kSuccess
    };

    virtual ~BSStorage();  // 00
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual ErrorCode Write(std::size_t a_size, const void* a_bytes) = 0;  // 05

    ErrorCode ReserveWrite(std::size_t a_size);

    // Writes one value in the destination's byte order, through the reserved buffer when one is attached.
    template <class T>
    ErrorCode Write(T a_value)
    {
        if (swapBytes) {
            BSStorageWord::SwapBytes(a_value);
        }
        if (buffered && buffer) {
            const auto result = ReserveWrite(sizeof(T));
            if (result != ErrorCode::kSuccess) {
                return result;
            }
            auto* const target = buffer;
            *reinterpret_cast<T*>(target->cursor) = a_value;
            target->cursor += sizeof(T);
            return ErrorCode::kSuccess;
        }
        return Write(sizeof(T), &a_value);
    }

    // Writes a string as its length followed by its characters; the flag's meaning is not known.
    ErrorCode WriteString(const char* a_string, bool a_flag = false);

    std::uint8_t unknown08[4];  // 08
    bool swapBytes;        // 0C
    WriteBuffer* buffer;   // 10
    bool buffered;         // 18
};

int CopyStringBytes(void* a_destination, std::size_t a_room, const void* a_source, std::size_t a_size);

namespace BSContainer
{
    enum class ForEachResult : unsigned int
    {
        Stop,
        Continue
    };
}

namespace BSScript
{
    class ErrorLogger;
}

class BSFixedStringCI
{
public:
    const char* c_str() const { return data; }

private:
    const char* data;  // 00
};

class BSTScatterTableBase
{
public:
    template <class Functor>
    BSContainer::ForEachResult ForEachImpl(Functor& a_functor) const;

private:
    struct Entry
    {
        const BSFixedStringCI& QKey() const { return key; }
        BSScript::ErrorLogger* const& QValue() const { return value; }

        BSFixedStringCI key;           // 00
        BSScript::ErrorLogger* value;  // 08
        Entry* next;                   // 10
    };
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
        if (entries) {
            const Entry* last = entries + capacity;
            first = ConstIterator(GetOccupied(entries, last), last);
        }
        return first;
    }

    ConstIterator EndImpl() const
    {
        ConstIterator last;
        if (entries) {
            last = ConstIterator(entries + capacity, entries + capacity);
        } else {
            last = ConstIterator();
        }
        return last;
    }

    std::uint8_t unknown00[4];     // 00
    std::uint32_t capacity;    // 04
    std::uint8_t unknown08[0x18]; // 08
    Entry* entries;            // 20
};
