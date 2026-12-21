// Source exposure: mixed (community declarations, CrashLogger PDB names and layout, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class declarations and layout names from community headers and CrashLogger PDB.
// SPDX-License-Identifier: GPL-3.0-or-later (declarations derived from powerof3/CommonLibSSE)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (declarations derived from powerof3/CommonLibSSE)
// licenses/CommonLibSSE-GPL-3.0.txt; see also https://www.gnu.org/licenses/.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/NiRefObject.h for NiRefObject.
// BSPortalGraphEntry, BSPortalGraphEntry::HasSharedRoomVisibility, BSPortalGraphEntry::~BSPortalGraphEntry: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSPortalGraphEntry::HasSharedRoomVisibility, BSMultiBoundRoom, multiBoundRoomAccumList, visibleUnboundSpace: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMultiBoundRoom: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Iterator, Find, begin, end, ptr, data, capacity, size, unk0C, unk10, unk14, unk30, unk131: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "declarations/NiRefObject.h"

class BSMultiBoundRoom;

template <class T>
class BSTArray
{
public:
    struct Iterator
    {
        explicit Iterator(T* a_ptr) : ptr(a_ptr) {}
        ~Iterator() {}

        bool operator!=(const Iterator& a_rhs) const { return ptr != a_rhs.ptr; }
        Iterator& operator++()
        {
            ++ptr;
            return *this;
        }
        Iterator operator++(int)
        {
            Iterator prev(*this);
            ++ptr;
            return prev;
        }
        T& operator*() const { return *ptr; }

        T* ptr;
    };

    Iterator begin() const
    {
        return Iterator(size == 0 ? nullptr : data);
    }

    Iterator end() const
    {
        return Iterator(size == 0 ? nullptr : data + size);
    }

    std::uint32_t Find(T a_value) const
    {
        std::uint32_t found = 0xFFFFFFFFu;
        const std::uint32_t count = size;
        for (std::uint32_t i = 0; i < count; ++i)
        {
            if (found != 0xFFFFFFFFu)
            {
                break;
            }
            if (data[i] == a_value)
            {
                found = i;
            }
        }
        return found;
    }

    T* data;                 // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(BSTArray<BSMultiBoundRoom*>) == 0x18, "BSTArray size");

class BSPortalGraphEntry : public NiRefObject
{
public:
    virtual ~BSPortalGraphEntry();  // 00
    bool HasSharedRoomVisibility(const BSPortalGraphEntry* a_other) const;  // compared: 0xfd97a0

    std::uint8_t unk10[0x08];                          // 10
    BSTArray<BSMultiBoundRoom*> multiBoundRoomAccumList;  // 18
    std::uint8_t unk30[0x100];                         // 30
    bool visibleUnboundSpace;                          // 130
    std::uint8_t unk131[0x0F];                         // 131
};
static_assert(sizeof(BSPortalGraphEntry) == 0x140, "BSPortalGraphEntry size");
static_assert(offsetof(BSPortalGraphEntry, multiBoundRoomAccumList) == 0x18, "BSPortalGraphEntry::multiBoundRoomAccumList offset");
static_assert(offsetof(BSPortalGraphEntry, visibleUnboundSpace) == 0x130, "BSPortalGraphEntry::visibleUnboundSpace offset");
