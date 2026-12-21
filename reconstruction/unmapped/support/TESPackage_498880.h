// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// TESPackage, TESPackage::InitializeData_140436400, TESDataHandler, TESDataHandler::IsTemporaryFormID: CRASHLOGGER_PDB(59818@2026.10.24)
// PackageData, PackageSchedule, SetProcedureType, g_tlsSkipProcedureInit, g_dataHandler, formID, data, packageFlags, pkgType, unk25, unk26, unk27, alertData, unk2A, unk2C, ptr30, ptr38, ptr40, ptr48, schedule, ptr68, ptr70, fieldD8, unk00, unk08, unk18, unk78: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) bool g_tlsSkipProcedureInit;  // external: tls:0x5d8

class TESDataHandler
{
public:
    bool IsTemporaryFormID(std::uint32_t a_formID) const;  // external: 0x1c3680
};

extern TESDataHandler* g_dataHandler;  // external: 0x219ded8

struct PackageData
{
    std::uint32_t packageFlags;  // 00
    std::int8_t   pkgType;       // 04
    std::uint8_t  unk25;         // 05
    std::uint8_t  unk26;         // 06
    std::uint8_t  unk27;         // 07
    std::uint16_t alertData;     // 08
    std::uint16_t unk2A;         // 0A
};
static_assert(sizeof(PackageData) == 0x0C, "PackageData size");

struct PackageSchedule
{
    PackageSchedule();   // external: 0x4a5660
    ~PackageSchedule();  // external: 0x4a56c0

    PackageSchedule& operator=(const PackageSchedule& a_rhs);  // external: 0x4a5700

    std::uint8_t unk00[0x18];  // 00
};
static_assert(sizeof(PackageSchedule) == 0x18, "PackageSchedule size");

// AI package form that resets its runtime fields, default schedule, procedure type, and temporary-form flag bit.
class TESPackage
{
public:
    virtual ~TESPackage();                        // 00
    void SetProcedureType(std::uint32_t a_type);  // external: 0x497810
    virtual void InitializeData_140436400();      // compared: 0x498880

    std::uint8_t    unk08[0x0C];  // 08
    std::uint32_t   formID;       // 14
    std::uint8_t    unk18[0x08];  // 18
    PackageData     data;         // 20
    std::uint32_t   unk2C;        // 2C
    void*           ptr30;        // 30
    void*           ptr38;        // 38
    void*           ptr40;        // 40
    void*           ptr48;        // 48
    PackageSchedule schedule;     // 50
    void*           ptr68;        // 68
    void*           ptr70;        // 70
    std::uint8_t    unk78[0x60];  // 78
    std::int32_t    fieldD8;      // D8
};
static_assert(offsetof(TESPackage, formID) == 0x14, "TESPackage::formID offset");
static_assert(offsetof(TESPackage, data) == 0x20, "TESPackage::data offset");
static_assert(offsetof(TESPackage, ptr30) == 0x30, "TESPackage::ptr30 offset");
static_assert(offsetof(TESPackage, schedule) == 0x50, "TESPackage::schedule offset");
static_assert(offsetof(TESPackage, fieldD8) == 0xD8, "TESPackage::fieldD8 offset");
