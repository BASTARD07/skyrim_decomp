// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// TESObjectWEAP, TESObjectWEAP::ClearData_1402326D0, TESModel, BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// g_tlsMemTag, WeaponMemTagScope, savedTag, Slot00, Slot01, ClearModel, unk08, Assign, GetEmptyFixedString, unk00, scopeModel, unk1C0, embeddedNode: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_tlsMemTag;

struct WeaponMemTagScope
{
    explicit WeaponMemTagScope(std::uint32_t a_tag)
        : savedTag(g_tlsMemTag)
    {
        g_tlsMemTag = a_tag;
    }

    ~WeaponMemTagScope()
    {
        g_tlsMemTag = savedTag;
    }

    std::uint32_t savedTag;  // 0x00
};
static_assert(sizeof(WeaponMemTagScope) == 0x04, "WeaponMemTagScope size");

class TESModel
{
public:
    ~TESModel();
    virtual void Slot00();
    virtual void Slot01();
    virtual void ClearModel();

    std::uint8_t unk08[0x28];  // 0x08
};
static_assert(sizeof(TESModel) == 0x30, "TESModel size");

class BSFixedString
{
public:
    void Assign(const BSFixedString* a_rhs);

    std::uint8_t unk00[0x08];  // 0x00
};
static_assert(sizeof(BSFixedString) == 0x08, "BSFixedString size");

const BSFixedString* GetEmptyFixedString();

class TESObjectWEAP
{
public:
    void ClearData_1402326D0();  // compared: 0x289750

    std::uint8_t unk00[0x1B8];   // 0x000
    TESModel* scopeModel;        // 0x1B8
    std::uint8_t unk1C0[0x50];   // 0x1C0
    BSFixedString embeddedNode;  // 0x210
};
static_assert(offsetof(TESObjectWEAP, scopeModel) == 0x1B8, "scopeModel offset");
static_assert(offsetof(TESObjectWEAP, embeddedNode) == 0x210, "embeddedNode offset");
