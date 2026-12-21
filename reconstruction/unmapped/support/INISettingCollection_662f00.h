// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// INISettingCollection, INISettingCollection::ReadFromFile_140326510, AutoMemContext: CRASHLOGGER_PDB(59818@2026.10.24)
// g_tlsMemContext, oldContext, subKey, unk10C, OpenHandle, CloseHandle, ReadAllSettings, Slot01, Slot02, Slot03, Slot04, Slot07, Slot08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) int strcpy_s(char* a_dst, std::size_t a_dstSize, const char* a_src);

extern __declspec(thread) std::uint32_t g_tlsMemContext;

struct AutoMemContext
{
    explicit AutoMemContext(std::uint32_t a_context) : oldContext(g_tlsMemContext)
    {
        g_tlsMemContext = a_context;
    }

    ~AutoMemContext()
    {
        g_tlsMemContext = oldContext;
    }

    std::uint32_t oldContext;
};

class INISettingCollection
{
public:
    virtual ~INISettingCollection();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual bool OpenHandle(bool a_create);
    virtual bool CloseHandle();
    virtual void Slot07();
    virtual void Slot08();
    virtual void ReadAllSettings();

    bool ReadFromFile_140326510(const char* a_fileName);  // compared: 0x662f00

    char subKey[0x104];        // 0x08
    std::uint8_t unk10C[0x1C]; // 0x10C
};
static_assert(offsetof(INISettingCollection, subKey) == 0x08, "subKey offset");
static_assert(sizeof(INISettingCollection) == 0x128, "INISettingCollection size");
