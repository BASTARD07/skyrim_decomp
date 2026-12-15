// Source exposure: mixed (community PDB declarations; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiKeyBasedInterpolator: CRASHLOGGER_PDB(59818@2026.10.24)
// GetKeyCount, GetKeyContent, GetKeyType, GetKeyArray, GetKeyStride, KeyContent, KeyType, KeyFunction, g_keyFunctions, DispatchKeyFunction, Unk_01 to Unk_38: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

// A key-type value from GetKeyType; selects the row of the function table.
enum KeyType : std::int32_t
{
    kKeyTypeFirst = 0
};

// A key-content value from GetKeyContent; selects the column of the function table.
enum KeyContent : std::int32_t
{
    kKeyContentFirst = 0
};

constexpr std::int32_t kKeyContentCount = 6;

using KeyFunction = void (*)(void* a_keys, std::uint32_t a_count, std::uint8_t a_stride);

// Function table laid out as key-type rows of kKeyContentCount entries.
extern KeyFunction g_keyFunctions[];

class NiKeyBasedInterpolator
{
public:
    virtual ~NiKeyBasedInterpolator();
    virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04();
    virtual void Unk_05(); virtual void Unk_06(); virtual void Unk_07(); virtual void Unk_08();
    virtual void Unk_09(); virtual void Unk_0A(); virtual void Unk_0B(); virtual void Unk_0C();
    virtual void Unk_0D(); virtual void Unk_0E(); virtual void Unk_0F(); virtual void Unk_10();
    virtual void Unk_11(); virtual void Unk_12(); virtual void Unk_13(); virtual void Unk_14();
    virtual void Unk_15(); virtual void Unk_16(); virtual void Unk_17(); virtual void Unk_18();
    virtual void Unk_19(); virtual void Unk_1A(); virtual void Unk_1B(); virtual void Unk_1C();
    virtual void Unk_1D(); virtual void Unk_1E(); virtual void Unk_1F(); virtual void Unk_20();
    virtual void Unk_21(); virtual void Unk_22(); virtual void Unk_23(); virtual void Unk_24();
    virtual void Unk_25(); virtual void Unk_26(); virtual void Unk_27(); virtual void Unk_28();
    virtual void Unk_29(); virtual void Unk_2A(); virtual void Unk_2B(); virtual void Unk_2C();
    virtual void Unk_2D(); virtual void Unk_2E(); virtual void Unk_2F(); virtual void Unk_30();
    virtual void Unk_31(); virtual void Unk_32(); virtual void Unk_33(); virtual void Unk_34();
    virtual void Unk_35(); virtual void Unk_36(); virtual void Unk_37(); virtual void Unk_38();
    virtual std::uint16_t GetKeyChannelCount() const;  // 39
    virtual std::uint32_t GetKeyCount(std::uint16_t a_channel) const;  // 3A
    virtual KeyContent GetKeyContent(std::uint16_t a_channel) const;  // 3B
    virtual KeyType GetKeyType(std::uint16_t a_channel) const;  // 3C
    virtual void* GetKeyArray(std::uint16_t a_channel) const;  // 3D
    virtual std::uint8_t GetKeyStride(std::uint16_t a_channel) const;  // 3E

    void DispatchKeyFunction(std::uint16_t a_channel);  // compared: 0xf6e730
};
