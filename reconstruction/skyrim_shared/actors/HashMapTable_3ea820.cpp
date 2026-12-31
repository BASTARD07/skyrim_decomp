// Source exposure: mixed (the pinned image listing; community declarations; the sources of the included headers).
// Code origin: written from the pinned image listing; the loop is in bscore/BSTHashMap_4d1910.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3ea820 HashMapTable<BSFixedString,ClipData_3ea820 *>::ForEach<FileVisitor_3e9050>
// Adapted bodies: none in this file; bscore/BSTHashMap_4d1910.h discloses the loop
// hitTime, eventTime, name, swingTime, leftSwingTime, windowStart: GUESS(low)
#include "HashMapTable_3ea820.h"

#include <cfloat>
#include <cstring>

// Reads the times of the attack events of a clip that has a hit; paired moves and bashes are left out.
// NOTE: the original hands the times to nobody, and two of the events share a variable.
inline BSContainer::ForEachResult FileVisitor_3e9050::operator()(const BSFixedString& a_name, const ClipData_3ea820* a_clip) const
{
    if (a_clip) {
        float hitTime = 0.0f;
        float eventTime = 0.0f;
        if (a_clip->GetEventTime(FixedStrings_3ea820::GetSingleton()->hitFrame, hitTime)) {
            char name[1000];
            strcpy_s(name, sizeof(name), a_name.value);
            _strlwr_s(name, sizeof(name));
            if (std::strncmp(name, g_pairedPrefix18620c0, 6) != 0 && !std::strstr(name, g_bashText18620c8)) {
                a_clip->GetEventTime(FixedStrings_3ea820::GetSingleton()->preHitFrame, eventTime);
                float swingTime = FLT_MAX;
                float leftSwingTime = FLT_MAX;
                a_clip->GetEventTime(FixedStrings_3ea820::GetSingleton()->weaponSwing, swingTime);
                a_clip->GetEventTime(FixedStrings_3ea820::GetSingleton()->weaponLeftSwing, leftSwingTime);
                float windowStart = 0.0f;
                if (a_clip->GetEventTime(FixedStrings_3ea820::GetSingleton()->attackWinStart, windowStart)) {
                    a_clip->GetEventTime(FixedStrings_3ea820::GetSingleton()->attackWinEnd, eventTime);
                }
            }
        }
    }
    return BSContainer::ForEachResult::kContinue;
}

// The race calls this one, for the clips of one of its animation projects.
template BSContainer::ForEachResult HashMapTable<BSFixedString, ClipData_3ea820*>::ForEach(const FileVisitor_3e9050& a_functor);
