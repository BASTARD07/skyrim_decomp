// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// NiExtraDataController::Functionf972a0: GUESS(low); layout and names are stand-ins from the listing
// ArgF972, NodeF972, HolderF972, BSFixedStringF972, g_sentinelF972: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NodeF972
{
    void* unk00;  // 00
    NodeF972* next;  // 08
};

extern NodeF972 g_sentinelF972;

struct BSFixedStringF972
{
    bool Functioneb1270() const;

    const char* str;  // 00
};

class ArgF972
{
public:
    virtual void Slot0F972();
    virtual void Slot1F972();
    virtual NodeF972* GetNodeF972();

    std::uint8_t unk08[0x18];  // 08
    void** array;  // 20
    std::uint16_t count;  // 28
    std::uint8_t unk2a[6];  // 2a
};

struct HolderF972
{
    void* value;  // 00
};

HolderF972* Functionef9b40(void* a_elem);

class NiExtraDataController
{
public:
    bool Functionf972a0(ArgF972* a_arg);

    std::uint8_t unk00[0x50];  // 00
    BSFixedStringF972 nameString;  // 50
};
