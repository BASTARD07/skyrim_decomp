// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SkyrimVM, SkyrimVM::InventoryEventFilter: CRASHLOGGER_PDB(59818@2026.10.24)
// VMStorage, Slot01, Slot02, Slot03, Read, Write, WriteCount, Reserve, ReadFormID, swapEndian, buffered, Buffer, buffer, cursor: GUESS(low)
// FilterEntries, Insert, Load, itemEntries, listEntries: GUESS(low)
#pragma once

#include <cstdint>

class VMStorage
{
public:
    virtual ~VMStorage();
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual int Read(std::uint32_t a_size, void* a_data) = 0;
    virtual int Write(std::uint32_t a_size, const void* a_data) = 0;

    int Reserve(std::uint32_t a_bytes);
    int WriteCount(std::uint32_t a_count);
    bool ReadFormID(std::uint32_t& a_id);

    struct Buffer
    {
        std::uint8_t unk00[0x10];
        std::uint8_t* cursor;  // 10
    };

    std::uint8_t unk08[4];
    bool swapEndian;               // 0C
    std::uint8_t unk0D[3];
    Buffer* buffer;                // 10
    bool buffered;                 // 18
};

class FilterEntries
{
public:
    std::uint32_t* Insert(const std::uint32_t& a_key, const std::uint32_t& a_value, bool& a_inserted);
};

class SkyrimVM
{
public:
    class InventoryEventFilter
    {
    public:
        bool Load(VMStorage& a_storage);

    private:
        std::uint8_t unk00[0x10];
        FilterEntries itemEntries;  // 10
        std::uint8_t unk11[0x2F];
        FilterEntries listEntries;  // 40
    };
};
