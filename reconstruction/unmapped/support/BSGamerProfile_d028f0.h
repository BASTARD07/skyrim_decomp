// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSGamerProfile, BSTEventSink, BSSaveDataEvent, BSTEventSource, BSGamerProfileEvent: EXE_RTTI
// BSGamerProfile::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveDataManager_d028f0, GetSaveDataManager_d028f0, RemoveListener_d028f0, DestroyProfileSource_d028f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSSaveDataEvent;
struct BSGamerProfileEvent;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() {}
};

template <class Event>
struct BSTEventSource
{
    void DestroyProfileSource_d028f0();

    uint8_t unk00[0x58];
};

struct SaveDataManager_d028f0
{
    uint8_t unk00[0x08];
    uint8_t source[0x08];
};

SaveDataManager_d028f0* GetSaveDataManager_d028f0();
void RemoveListener_d028f0(void* a_source, BSTEventSink<BSSaveDataEvent>* a_sink);

class BSGamerProfile
    : public BSTEventSink<BSSaveDataEvent>
{
public:
    ~BSGamerProfile() override;  // compared: 0xd028f0 (PDB name: BSGamerProfile::ctor; body performs teardown)

    BSTEventSource<BSGamerProfileEvent> profileSource;
};

static_assert(offsetof(BSGamerProfile, profileSource) == 0x08, "BSGamerProfile::profileSource offset");
