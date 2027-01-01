// Source exposure: mixed (the pinned image listing; through bscore/BSString_5bdd80.h, the sources labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1dfa30 MakeFemaleModelPath1dfa30
// Adapted bodies: none
// path, folder: GUESS(low)
#include "FreeFunction_1dfa30.h"

// Leaves the result empty unless the path holds the male folder; then the result is the path with the female folder.
void MakeFemaleModelPath1dfa30(const char* a_malePath, BSString& a_femalePath)
{
    a_femalePath.Set(nullptr);
    if (a_malePath && *a_malePath) {
        char path[260];
        strcpy_s(path, sizeof(path), a_malePath);
        char* folder = strstr(path, kMaleFolder17f90e0);
        if (folder) {
            folder[1] = 'F';
            a_femalePath.Assign(path);
        }
    }
}
