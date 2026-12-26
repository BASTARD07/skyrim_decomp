// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// RegistryStore_ffada0::WriteSetting, RegSetValueExA: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// SettingValue_ffada0, RegistryStore_ffada0, GetDataSize_ffada0, GetValueType_ffada0, Open, Close, WriteSetting, data, name, key, unk00, unk008, a_value, a_name, a_key, a_type, a_data, a_size, a_reserved, a_forWriting: GUESS(low); a registry backed setting store
#pragma once

#include <cstdint>
#include <cstring>

struct HKEY__;

extern "C" __declspec(dllimport) long __stdcall RegSetValueExA(HKEY__* a_key, const char* a_name, unsigned long a_reserved, unsigned long a_type,
                                                              const unsigned char* a_data, unsigned long a_size);

// One stored setting: its value and its name.
struct SettingValue_ffada0
{
    std::uint64_t unk00;  // 00
    std::uint32_t data;   // 08
    const char*   name;   // 10
};

std::uint32_t GetDataSize_ffada0(const SettingValue_ffada0* a_value);  // callee at 0xfc2530
std::uint32_t GetValueType_ffada0(const char* a_name);                 // callee at 0xfc25d0

// Partial view of the settings that are kept in the registry.
class RegistryStore_ffada0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Open(bool a_forWriting);
    virtual void Close();

    bool WriteSetting(const SettingValue_ffada0* a_value);

    std::uint8_t unk008[0x108];  // 008
    HKEY__*      key;            // 110
};
