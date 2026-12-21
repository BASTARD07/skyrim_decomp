// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSInputDeviceManager, Functioncf98d0, devices, unk00: GUESS(low)
// BSIInputDevice, Release: GUESS(low); Unk00..Unk07
// Objcfba10, Functioncfba10, g_global325A7D8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSIInputDevice
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Release();  // slot 8 (0x40)
};

class BSInputDeviceManager
{
public:
    void Functioncf98d0();

    std::uint8_t    unk00[0x60];
    BSIInputDevice* devices[6];  // 60
};
static_assert(offsetof(BSInputDeviceManager, devices) == 0x60, "devices offset");

class Objcfba10
{
public:
    std::uint32_t Functioncfba10();
};
extern Objcfba10* g_global325A7D8;
