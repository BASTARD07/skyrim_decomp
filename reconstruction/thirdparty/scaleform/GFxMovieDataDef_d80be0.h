// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file. The lock helpers are in GLock_e6ec80.h, credited there.
// GFxMovieDataDef, GFxMovieDataDef::GetMovieTagArray, GFxMovieDataDef::LoadTaskData, GFxMovieDataDef::loadTaskData, LoadTaskData::loadStatus, LoadTaskData::frameLock, LoadTaskData::movieFrames, LoadTaskData::importFrames, GFxTimelineDef::ExecuteTagList, GArrayLH, GLock, GLock::Lock, GLock::Unlock, GLock::Locker, GLock::Locker::lock, GLock::cs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxMovieDataDef::GetInitActionList, GFxMovieDataDef::LoadTaskData::GetInitActionList: GUESS(low)
// ExecuteTagList::tags, ExecuteTagList::count, GArrayLH::entries, GArrayLH::size, GArrayLH::capacity, frame, out, data, other, ExecuteTagList::operator=, unk*, GFxTimelineDef: GUESS(low)
// EnterCriticalSection, LeaveCriticalSection: Windows API names
#pragma once

#include <cstddef>
#include <cstdint>
#include "GLock_e6ec80.h"

class GFxTimelineDef
{
public:
    // The tags of one frame.
    struct ExecuteTagList
    {
        // 00
        void** tags;
        // 08
        std::uint32_t count;

        // Copies the tag pointer and count without copying the tags.
        ExecuteTagList& operator=(const ExecuteTagList& other)
        {
            tags = other.tags;
            count = other.count;
            return *this;
        }
    };
};

template <class T>
struct GArrayLH
{
    // 00
    T* entries;
    // 08
    std::uint64_t size;
    // 10
    std::uint64_t capacity;
};

class GFxMovieDataDef
{
public:
    class LoadTaskData
    {
    public:

        // Copies the init actions under the frame lock.
        bool GetInitActionList(GFxTimelineDef::ExecuteTagList* out, int frame);  // compared: 0xd806d0

        // 000
        std::uint8_t unk000[0xD4];
        // 0D4; guessed to be a signed count
        std::int32_t loadStatus;
        // 0D8
        std::uint8_t unk0D8[0xA0];
        // 178
        GLock frameLock;
        // 1A0
        GArrayLH<GFxTimelineDef::ExecuteTagList> movieFrames;
        // 1B8
        GArrayLH<GFxTimelineDef::ExecuteTagList> importFrames;
    };

    // Copies the init actions of a frame in range.
    bool GetInitActionList(GFxTimelineDef::ExecuteTagList* out, int frame);  // compared: 0xd80640

    // Copies the tag list of one frame, taking the frame lock while the movie is still loading.
    GFxTimelineDef::ExecuteTagList* GetMovieTagArray(GFxTimelineDef::ExecuteTagList& out, int frame);  // compared: 0xd80be0

    // 00
    std::uint8_t unk00[0x40];
    // 40
    LoadTaskData* loadTaskData;
};
static_assert(0x178 == offsetof(GFxMovieDataDef::LoadTaskData, frameLock), "frame lock offset");
static_assert(0x1B8 == offsetof(GFxMovieDataDef::LoadTaskData, importFrames), "import frames offset");
static_assert(0x40 == offsetof(GFxMovieDataDef, loadTaskData), "task data offset");
