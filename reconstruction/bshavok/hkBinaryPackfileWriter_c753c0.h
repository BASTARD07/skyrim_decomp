// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// hkBinaryPackfileWriter, hkPackfileWriter, g_registryA, g_registryB, g_nameTable0, g_nameTable1, g_nameTable2, g_nameTable3, SetContainer, Func10: GUESS(low)
// hkBinaryPackfileWriter::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// hkPackfileWriter::Func10: CRASHLOGGER_PDB(59818@2026.10.24); hkPackfileWriter::Func10_140B7D120
#pragma once

#include <cstdint>
#include <cstddef>

class hkPackfileWriter
{
public:
    hkPackfileWriter();  // external
    virtual void VFunc00();

    void SetContainer(const void* a_container);  // external
    void Func10(const char* a_name, const void* a_registry);  // external

    std::uint8_t unknown08[0x38];  // 08
};
static_assert(sizeof(hkPackfileWriter) == 0x40, "hkPackfileWriter size");

extern const void* g_registryA;  // external
extern const void* g_registryB;  // external
extern const char g_nameTable0[];  // external
extern const char g_nameTable1[];  // external
extern const char g_nameTable2[];  // external
extern const char g_nameTable3[];  // external

class hkBinaryPackfileWriter : public hkPackfileWriter
{
public:
    hkBinaryPackfileWriter();  // compared: 0xc753c0
};
