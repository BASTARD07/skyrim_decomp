// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd74f50 File_d74f50::`scalar deleting destructor'
// CI hash: 0xd74f50 ??_GFile_d74f50@@UEAAPEAXI@Z
// Adapted bodies: none
#include "File_d74f50.h"

// The compared function is the deleting destructor; this constructor makes the compiler write it.
File_d74f50::File_d74f50() : context(nullptr) {}
