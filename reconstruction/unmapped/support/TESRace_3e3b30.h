// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESRace, TESRace::ClearData: CRASHLOGGER_PDB(59818@2026.10.24)
// TESRaceComponent, Initialize, Clear, unknown08, TESRaceResource, Release, references, TESRaceDetails, unknown00, TESRaceName, text, TESRaceHandle, value, Element, TESRaceList, items, capacity, reserved, count, TESRaceFreeStorage, list, models, unknownE8, textures, overlays, unknown238, maleHandles, femaleHandles, resources, unknown2D0, entries, unknown428, cachedData, unknown440, indices, names, unknown478, details, TESRaceClearList, TESRaceDropResource, remaining: GUESS(low)
#pragma once

#include <cstddef>

struct TESRaceComponent
{
    virtual ~TESRaceComponent();
    virtual void Initialize();
    virtual void Clear();
    char unknown08[0x20];
};

struct TESRaceResource
{
    virtual ~TESRaceResource();
    virtual void Release();
    long references;
};

struct TESRaceDetails
{
    ~TESRaceDetails();
    char unknown00[0xc8];
};

struct TESRaceName
{
    ~TESRaceName();
    const char* text;
};

struct TESRaceHandle
{
    ~TESRaceHandle();
    void* value;
};

template <class Element>
struct TESRaceList
{
    Element* items;
    unsigned capacity;
    unsigned reserved;
    unsigned count;
};

void TESRaceFreeStorage(void* list);

class TESRace
{
public:
    virtual void ClearData();

    char unknown00[0x90];
    TESRaceComponent models[2];
    char unknownE8[0xb0];
    TESRaceComponent textures[2];
    TESRaceComponent overlays[2];
    char unknown238[0x48];
    TESRaceList<TESRaceHandle> maleHandles;
    TESRaceList<TESRaceHandle> femaleHandles;
    TESRaceResource* resources[4];
    char unknown2D0[0x140];
    TESRaceList<unsigned> entries;
    char unknown428[0x10];
    void* cachedData;
    char unknown440[8];
    TESRaceList<unsigned> indices;
    TESRaceList<TESRaceName> names;
    char unknown478[0x30];
    TESRaceDetails* details[2];
};
static_assert(sizeof(TESRace) == 0x4b8, "Race data size");
