// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbProjectStringData, hkStringPtr, hkFinishLoadedObjectFlag: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbProjectStringData::FinishLoadedObject: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls this placement helper hkbProjectStringData::ctor
// animationPath, behaviorPath, characterPath, scriptsPath, fullPathToSource: CRASHLOGGER_PDB(59818@2026.10.24)
// finishing, stringAndFlag, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct hkFinishLoadedObjectFlag
{
    std::int32_t finishing;  // 00
};

class hkStringPtr
{
public:
    hkStringPtr();  // external
    explicit hkStringPtr(hkFinishLoadedObjectFlag a_flag);  // external

    const char* stringAndFlag;  // 00
};
static_assert(sizeof(hkStringPtr) == 0x08, "hkStringPtr size");

class hkbProjectStringData
{
public:
    virtual ~hkbProjectStringData();  // 00

    explicit hkbProjectStringData(hkFinishLoadedObjectFlag a_flag) :
        animationPath(a_flag),
        behaviorPath(a_flag),
        characterPath(a_flag),
        scriptsPath(a_flag),
        fullPathToSource()
    {
    }

    static void FinishLoadedObject(void* a_ptr, std::int32_t a_finishing);  // compared: 0xadf5a0

    std::uint8_t unk08[0x48];       // 08
    hkStringPtr  animationPath;     // 50
    hkStringPtr  behaviorPath;      // 58
    hkStringPtr  characterPath;     // 60
    hkStringPtr  scriptsPath;       // 68
    hkStringPtr  fullPathToSource;  // 70
};
static_assert(offsetof(hkbProjectStringData, animationPath) == 0x50, "hkbProjectStringData::animationPath offset");
static_assert(offsetof(hkbProjectStringData, fullPathToSource) == 0x70, "hkbProjectStringData::fullPathToSource offset");
static_assert(sizeof(hkbProjectStringData) == 0x78, "hkbProjectStringData size");
