// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// HUDData, HUDData::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// HUDDataBase, HUDDataString, gHUDDataMemState, gHUDDataMemMgr, gEmptyHUDText, InitHUDDataMemMgr, ReserveHUDDataBlock, Set, Create, unk08, unk09, type, text, field28, field30, field38, field40, field44, data, size, maxSize, unk0A, unk14, unk2C, unk41: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint32_t gHUDDataMemState;
extern std::uint8_t gHUDDataMemMgr[];
extern const char gEmptyHUDText[];

void InitHUDDataMemMgr(void* mgr, std::uint32_t* state);
void* ReserveHUDDataBlock(void* mgr, std::size_t size, std::uint32_t alignment, bool aligned);

struct HUDDataString
{
    HUDDataString()
        : data(nullptr)
        , size(0)
        , maxSize(0)
    {
    }

    ~HUDDataString();

    void Set(const char* value, std::uint32_t maxLen);

    char* data;
    std::uint16_t size;
    std::uint16_t maxSize;
};
static_assert(sizeof(HUDDataString) == 0x10, "HUDDataString size");

class HUDDataBase
{
public:
    HUDDataBase()
        : unk08(false)
        , unk09(false)
    {
    }

    virtual ~HUDDataBase();

    bool unk08;
    bool unk09;
    std::uint8_t unk0A[0x06];
};
static_assert(offsetof(HUDDataBase, unk08) == 0x08, "HUDDataBase::unk08 offset");
static_assert(sizeof(HUDDataBase) == 0x10, "HUDDataBase size");

class HUDData : public HUDDataBase
{
public:
    static void* operator new(std::size_t size)
    {
        if (gHUDDataMemState != 2) {
            InitHUDDataMemMgr(gHUDDataMemMgr, &gHUDDataMemState);
        }
        return ReserveHUDDataBlock(gHUDDataMemMgr, size, 0, false);
    }

    HUDData()
        : type(0)
        , text()
        , field28(0)
        , field30(nullptr)
        , field38(nullptr)
        , field40(false)
        , field44(0)
    {
        text.Set(gEmptyHUDText, 0x100);
    }

    ~HUDData() override;

    HUDData* Create();  // compared: 0x98cba0

    std::uint32_t type;
    std::uint32_t unk14;
    HUDDataString text;
    std::uint32_t field28;
    std::uint32_t unk2C;
    void* field30;
    void* field38;
    bool field40;
    std::uint8_t unk41[0x03];
    std::uint32_t field44;
};
static_assert(offsetof(HUDData, type) == 0x10, "HUDData::type offset");
static_assert(offsetof(HUDData, text) == 0x18, "HUDData::text offset");
static_assert(offsetof(HUDData, field28) == 0x28, "HUDData::field28 offset");
static_assert(offsetof(HUDData, field30) == 0x30, "HUDData::field30 offset");
static_assert(offsetof(HUDData, field38) == 0x38, "HUDData::field38 offset");
static_assert(offsetof(HUDData, field40) == 0x40, "HUDData::field40 offset");
static_assert(offsetof(HUDData, field44) == 0x44, "HUDData::field44 offset");
static_assert(sizeof(HUDData) == 0x48, "HUDData size");
