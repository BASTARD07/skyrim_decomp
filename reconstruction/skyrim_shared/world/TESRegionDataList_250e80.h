// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; sibling declarations of the list through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// TESRegionDataList: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the merged TESRegionDataList_250e60.h has the list as two plain pointers
// TESRegionData, regionDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ownsData, HasData, data: GUESS(low)
// TESRegionDataList::~TESRegionDataList: GUESS(low); the image has no name for it; it empties the list of the class whose constructor is at 0x250e60
// BSSimpleList: from the included header, labelled there
#pragma once

#include <cstddef>

#include "bscore/BSSimpleList.h"

// Something a region knows about itself. Only its destructor is needed here; the function calls it through slot 0, while the
// merged TESRegionData.h declares it behind LoadDataHeader.
class TESRegionData
{
public:
    virtual ~TESRegionData();  // 00
};

// The data entries of a region.
class TESRegionDataList
{
public:
    ~TESRegionDataList();  // compared: 0x250e80

    // Tells whether there is an entry.
    // noexcept: the exception data of the compared function has no entry for the call
    int HasData() const noexcept;  // callee at 0x251570

    BSSimpleList<TESRegionData*> regionDataList;  // 00
    bool                         ownsData;        // 10
};
static_assert(offsetof(TESRegionDataList, ownsData) == 0x10, "TESRegionDataList::ownsData offset");
static_assert(sizeof(TESRegionDataList) == 0x18, "TESRegionDataList size");
