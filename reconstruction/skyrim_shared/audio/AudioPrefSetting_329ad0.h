// Source exposure: mixed (community headers; CrashLogger PDB names through the included headers; sibling sources; merged units; the pinned image listing and its run-time type information).
// Code origin: declarations follow the community headers and the cited sibling record; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_e_o2.cpp:616
// AudioPrefSetting, uIDSetting, fValueSetting: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SettingT, Setting: EXE_RTTI
// Setting::~Setting, Setting::Unk_01, Setting::Data, Setting::data, Setting::name, b, f, i, s, u: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// INIPrefSettingCollection, kSettingsMemoryContext, CreateINIPrefSettingCollection: declared in the included headers
// sprintf_s: CRASHLOGGER_PDB(59818@2026.10.24); declared as in the merged unmapped/support/FreeFunction_1237c60.h
// AudioPrefSetting::MakeName, idName, valueName, a_buffer, a_size, a_format, a_key, a_name, a_value, context, ms_count31df740, g_nameFormat1834be0, g_idKey207e3a0, g_valueKey207e3a8, g_section207e3b0, kNoID, kFullVolume: GUESS(low)
// Adapted bodies: Setting::Setting and SettingT::SettingT follow the merged bsmain/SettingT.h, which has no constructor for a whole number.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bsscript/ConsoleFunctions_372510.h"

// The formatter of the C library, with the C linkage it has there.
extern "C" int sprintf_s(char* a_buffer, std::size_t a_size, const char* a_format, ...);  // callee at 0x118990

extern const char  g_nameFormat1834be0[];  // rva: 0x1834be0
extern const char* g_idKey207e3a0;         // rva: 0x207e3a0
extern const char* g_valueKey207e3a8;      // rva: 0x207e3a8
extern const char* g_section207e3b0;       // rva: 0x207e3b0

// A named value that a settings file can change.
class Setting
{
public:
    union Data
    {
        bool          b;
        float         f;
        std::int32_t  i;
        char*         s;
        std::uint32_t u;
    };

    Setting(const char* a_name, std::uint32_t a_value) : name(a_name)
    {
        data.u = a_value;
    }

    Setting(const char* a_name, float a_value) : name(a_name)
    {
        data.f = a_value;
    }

    virtual ~Setting();     // 00
    virtual bool Unk_01();  // 01

    Data        data;  // 08
    const char* name;  // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

// A setting that enters itself in its collection when it is constructed.
template <class Collection>
class SettingT : public Setting
{
public:
    SettingT(const char* a_name, std::uint32_t a_value);
    SettingT(const char* a_name, float a_value);
    ~SettingT() override;
};

template <>
inline SettingT<INIPrefSettingCollection>::SettingT(const char* a_name, std::uint32_t a_value) : Setting(a_name, a_value)
{
    AutoMemContext context(kSettingsMemoryContext);
    CreateINIPrefSettingCollection()->InsertSetting(this);
}

template <>
inline SettingT<INIPrefSettingCollection>::SettingT(const char* a_name, float a_value) : Setting(a_name, a_value)
{
    AutoMemContext context(kSettingsMemoryContext);
    CreateINIPrefSettingCollection()->InsertSetting(this);
}

// The saved volume of one sound category: the form ID of the category and the volume, each a setting with a numbered name.
class AudioPrefSetting
{
public:
    AudioPrefSetting();  // compared: 0x329ad0

    SettingT<INIPrefSettingCollection> uIDSetting;     // 00
    SettingT<INIPrefSettingCollection> fValueSetting;  // 18

private:
    static constexpr std::uint32_t kNoID = 0;
    static constexpr float         kFullVolume = 1.0f;

    // Writes the name of the setting with the current number into the buffer and returns it.
    static const char* MakeName(char* a_buffer, std::size_t a_size, const char* a_key)
    {
        sprintf_s(a_buffer, a_size, g_nameFormat1834be0, a_key, ms_count31df740, g_section207e3b0);
        return a_buffer;
    }

    // The number of records made so far.
    static std::uint32_t ms_count31df740;  // rva: 0x31df740

    char idName[15];     // 30
    char valueName[16];  // 3F
};
static_assert(offsetof(AudioPrefSetting, fValueSetting) == 0x18, "fValueSetting offset");
static_assert(sizeof(AudioPrefSetting) == 0x50, "AudioPrefSetting size");
