// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd82850 GFxMovieDataDef::LoadTaskData::SetMovieTagArray
// Adapted bodies: none in this file. The lock helpers are in GLock_e6ec80.h, credited there.
#include "LoadTaskData_d82850.h"

void GFxMovieDataDef::LoadTaskData::SetMovieTagArray(const ExecuteTagList& a_list)
{
    GLock::Locker locker(&frameLock);
    ExecuteTagList& frame = movieFrames.data[frameLoading];
    frame.data = a_list.data;
    frame.size = a_list.size;
}
