// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysFieldModifier, NiPSysModifier, NiObject: EXE_RTTI
// BSFixedString, BSFixedString::BSFixedString, BSFixedString::~BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPSysModifier::NiPSysModifier: CRASHLOGGER_PDB(59818@2026.10.24)
// m_pkFieldObj, m_fMagnitude, m_fAttenuation, m_bUseMaxDistance, m_fMaxDistance: SYMBOLS(fo4-pdb)
// unknown08: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class BSFixedString
{
public:
    BSFixedString(const char* a_cString);
    ~BSFixedString();

    const char* _data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

enum class ORDER : std::uint32_t
{
    kField = 4000
};

class NiObject
{
public:
    virtual ~NiObject();
};

class NiPSysModifier : public NiObject
{
public:
    NiPSysModifier(const BSFixedString& a_name, ORDER a_order);

    std::uint8_t unknown08[0x28];  // 08
};
static_assert(sizeof(NiPSysModifier) == 0x30, "NiPSysModifier size");

class NiPSysFieldModifier : public NiPSysModifier
{
public:
    NiPSysFieldModifier(const char* a_name, NiObject* a_fieldObj, float a_magnitude, float a_attenuation, bool a_useMaxDistance, float a_maxDistance);

    NiObject* m_pkFieldObj;  // 30
    float m_fMagnitude;  // 38
    float m_fAttenuation;  // 3C
    bool m_bUseMaxDistance;  // 40
    std::uint8_t unknown41[3];  // 41
    float m_fMaxDistance;  // 44
    float m_fMaxDistanceSquared;  // 48
};
static_assert(sizeof(NiPSysFieldModifier) == 0x50, "NiPSysFieldModifier size");
static_assert(offsetof(NiPSysFieldModifier, m_pkFieldObj) == 0x30, "m_pkFieldObj offset");
static_assert(offsetof(NiPSysFieldModifier, m_fMagnitude) == 0x38, "m_fMagnitude offset");
static_assert(offsetof(NiPSysFieldModifier, m_fAttenuation) == 0x3C, "m_fAttenuation offset");
static_assert(offsetof(NiPSysFieldModifier, m_bUseMaxDistance) == 0x40, "m_bUseMaxDistance offset");
static_assert(offsetof(NiPSysFieldModifier, m_fMaxDistance) == 0x44, "m_fMaxDistance offset");
