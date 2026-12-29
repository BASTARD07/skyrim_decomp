// Source exposure: mixed (pinned image listing and merged scatter-table iterator in FreeFunction_53c990.h).
// Code origin: original reconstruction from the pinned image listing, with the merged iterator pattern.
// SPDX-License-Identifier: CC0-1.0
// ClipEvents3ea820, ClipKeys3ea820, ClipEntry3ea820, ClipCursor3ea820, ClipTable3ea820: GUESS(low) STANDIN
// FileVisitor_3e9050, Visit, FindTime, Keys, key, start, end, left, right, alternate, last, name, clip, next, current, stop, first, limit, found, count, entries, cursor, time, low, high, trigger, text, g_clipPrefix, g_clipPart, unk*: GUESS(low)
#pragma once

#include <cfloat>
#include <cstdint>
#include <cstring>

struct ClipKeys3ea820
{
    static const ClipKeys3ea820* Keys();  // callee at 0x1544f0

    std::uint8_t unk00[0x348];
    std::uint64_t start;
    std::uint8_t unk350[0x188];
    std::uint64_t end;
    std::uint64_t left;
    std::uint64_t right;
    std::uint64_t alternate;
    std::uint64_t last;
};

struct ClipEvents3ea820
{
    bool FindTime(const std::uint64_t& key, float& time) const;  // callee at 0x53ff20
};

struct ClipEntry3ea820
{
    const char* name;
    ClipEvents3ea820* clip;
    ClipEntry3ea820* next;
};

struct ClipCursor3ea820
{
    ClipEntry3ea820* current;
    ClipEntry3ea820* stop;

    ClipCursor3ea820(ClipEntry3ea820* first, ClipEntry3ea820* limit) : current(first), stop(limit) {}

    ClipCursor3ea820& operator++()
    {
        do {
            ++current;
        } while (current < stop && !current->next);
        return *this;
    }
};

struct ClipTable3ea820
{
    unsigned Visit(const struct FileVisitor_3e9050&) const;

    ClipCursor3ea820 first() const
    {
        ClipEntry3ea820* current = nullptr;
        ClipEntry3ea820* stop = nullptr;
        if (entries) {
            stop = entries + count;
            bool found = false;
            current = entries;
            do {
                if (current >= stop) {
                    break;
                }
                if (current->next) {
                    found = true;
                } else {
                    ++current;
                }
            } while (!found);
        }
        return ClipCursor3ea820(current, stop);
    }

    std::uint8_t unk00[4];
    unsigned count;
    std::uint8_t unk08[0x18];
    ClipEntry3ea820* entries;
};

extern const char g_clipPrefix[];  // data at 0x18620c0
extern const char g_clipPart[];    // data at 0x18620c8
