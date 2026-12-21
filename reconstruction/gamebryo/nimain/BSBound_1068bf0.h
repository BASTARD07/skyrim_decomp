// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBound: EXE_RTTI
// BSBound::ctor, BSBound::center, BSBound::extents: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, NiObject, NiExtraData, NiExtraData::name, BSFixedString, BSFixedString::_data, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// NiExtraData::NiExtraData: OBSERVED; the named constructor at 0xef9aa0
// g_boundName, g_emptyPoint: GUESS(low); the globals the constructor reads at RVAs 0x332e3b0 and 0x331c458
// Origin note: NiPoint3::operator= resembles momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_008e0000_o2.cpp:22380
#pragma once

#include <cstddef>
#include <cstdint>

// Only the slots and members this unit needs; the NiObject constructor is out of line, as the image calls it.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    std::uint32_t _refCount;  // 08
};

class NiObject : public NiRefObject
{
public:
    NiObject();
    ~NiObject() override;
};

class BSFixedString
{
public:
    BSFixedString& operator=(const BSFixedString& a_other);
    ~BSFixedString();

    const char* _data{ nullptr };  // 00
};

class NiExtraData : public NiObject
{
public:
    explicit NiExtraData(const BSFixedString& a_name);  // callee at 0xef9aa0
    ~NiExtraData() override;

    BSFixedString name;  // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

struct NiPoint3
{
    NiPoint3()
        : x(0.0f)
        , y(0.0f)
        , z(0.0f)
    {
    }

    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

extern const BSFixedString g_boundName;
extern const NiPoint3 g_emptyPoint;

class BSBound : public NiExtraData
{
public:
    BSBound();  // compared: 0x1068bf0
    ~BSBound() override;

    NiPoint3 center;   // 18
    NiPoint3 extents;  // 24
};
static_assert(sizeof(BSBound) == 0x30, "BSBound size");
