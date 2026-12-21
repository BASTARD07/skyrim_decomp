// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction matching the pinned image listing and PDB metadata.
// SPDX-License-Identifier: CC0-1.0
// NiKeyframeManager, NiTimeController, KeyframeLinkStream, KeyframeSequence, KeyframeSequenceMap, m_map: GUESS(low) STANDIN
// NiKeyframeManager::LinkObject_140CEA090, NiTimeController::LinkObject, NiStream::ReadLinkIDCount, NiStream::ReadLinkID: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct KeyframeSequence
{
    std::uint8_t pad00[0x8];  // 00
    long refCount;            // 08
    std::uint32_t pad0C;      // 0C
    const char* name;         // 10
};
static_assert(offsetof(KeyframeSequence, refCount) == 0x8, "KeyframeSequence::refCount offset");
static_assert(offsetof(KeyframeSequence, name) == 0x10, "KeyframeSequence::name offset");

struct KeyframeSequenceMap
{
    std::uint8_t pad00[0x8];  // 00

    void Insert(const char* a_key, KeyframeSequence** a_value);  // external
};

struct KeyframeLinkStream
{
    std::uint32_t ReadLinkIDCount();     // external
    KeyframeSequence* ReadLinkID();      // external
};

class NiTimeController
{
public:
    virtual ~NiTimeController();  // 00

    void LinkObject(KeyframeLinkStream& a_stream);  // external

    std::uint8_t pad08[0x40];  // 08
};
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");

class NiKeyframeManager : public NiTimeController
{
public:
    void LinkObject_140CEA090(KeyframeLinkStream& a_stream);  // compared: 0xf7d890

    KeyframeSequenceMap m_map;  // 48
};
static_assert(offsetof(NiKeyframeManager, m_map) == 0x48, "NiKeyframeManager::m_map offset");
