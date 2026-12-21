// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// TESRegionDataWeather, TESRegionDataWeather::ConstructSelf, TESRegionData: CRASHLOGGER_PDB(59818@2026.10.24)
// RegionHeapManager, WeatherEntryList, InitHeap, GetMem, CopyFrom, g_regionHeapManager, g_regionHeapInitState, weatherEntries, unk00, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class RegionHeapManager
{
public:
    void  InitHeap(std::uint32_t* a_state);                                         // external: 0xcde810
    void* GetMem(std::size_t a_size, std::uint32_t a_align, bool a_alignRequested); // external: 0xcde250
};

extern RegionHeapManager g_regionHeapManager;    // external: 0x369a810
extern std::uint32_t     g_regionHeapInitState;  // external: 0x369ac98

inline void* operator new(std::size_t a_size)
{
    if (g_regionHeapInitState != 2)
    {
        g_regionHeapManager.InitHeap(&g_regionHeapInitState);
    }
    return g_regionHeapManager.GetMem(a_size, 0, false);
}

struct WeatherEntryList
{
    WeatherEntryList();   // external: 0x30a150
    ~WeatherEntryList();  // external: 0x30a190

    void CopyFrom(const WeatherEntryList* a_src, bool a_flag);  // external: 0x30a1c0

    std::uint8_t unk00[0x10];  // 00
};
static_assert(sizeof(WeatherEntryList) == 0x10, "WeatherEntryList size");

class TESRegionData
{
public:
    TESRegionData(const TESRegionData& a_other);  // external: 0x24fe90
    virtual ~TESRegionData();                     // external: 0x24fec0

    std::uint8_t unk08[0x08];  // 08
};
static_assert(sizeof(TESRegionData) == 0x10, "TESRegionData size");

// Region weather data entry that clones itself onto the engine heap and copies its weather entry list.
class TESRegionDataWeather : public TESRegionData
{
public:
    TESRegionDataWeather(const TESRegionDataWeather& a_other)
        : TESRegionData(a_other)
    {
        weatherEntries.CopyFrom(&a_other.weatherEntries, false);
    }

    ~TESRegionDataWeather() override;  // 00

    virtual TESRegionDataWeather* ConstructSelf();  // compared: 0x253c20

    WeatherEntryList weatherEntries;  // 10
};
static_assert(offsetof(TESRegionDataWeather, weatherEntries) == 0x10, "TESRegionDataWeather::weatherEntries offset");
static_assert(sizeof(TESRegionDataWeather) == 0x20, "TESRegionDataWeather size");
