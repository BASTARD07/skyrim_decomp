// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd827e0 GFxMovieDataDef::LoadTaskData::SetImportTagArray
// Adapted bodies: none in this file. The lock helpers are in GLock_e6ec80.h, credited there.
#include "LoadTaskData_d827e0.h"

void GFxMovieDataDef::LoadTaskData::SetImportTagArray(const ExecuteTagList& tagList)
{
    GLock::Locker locker(&frameLock);
    ExecuteTagList& frame = importFrames[frameLoading];
    frame.data = tagList.data;
    frame.size = tagList.size;
    ++importFrameCount;
}
