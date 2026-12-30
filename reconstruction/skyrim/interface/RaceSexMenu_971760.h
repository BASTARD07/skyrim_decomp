// Source exposure: mixed (community headers; the pinned image listing; the merged units named below; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RaceSexMenu: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, without bases and members
// CameraPlace, CameraPlace::position, CameraPlace::rotation, CameraMove, CameraMove::Function9737c0, CameraMove::unk00, CameraMove::from, CameraMove::to, CameraMove::duration, CameraMove::startTime, CameraMove::finished, a_place, g_cameraMove20bb890: GUESS(low); as in the merged skyrim/interface/RaceSexMenu_96b7d0.h
// g_cameraPlace3258500, g_cameraPlace3258520, g_cameraMoveTime20bb828, g_counterValue3275610, CameraMove::Start, a_from, a_to, a_duration, RaceSexMenu::Function971760, a_second: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsmain/Setting_86b5d0.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"
#include "../../gamebryo/nimain/NiTransform_3508d0.h"

// Where the menu's camera stands and how it is turned.
struct CameraPlace
{
    NiPoint3     position;  // 00
    NiQuaternion rotation;  // 0C
};
static_assert(sizeof(CameraPlace) == 0x1C, "CameraPlace size");

extern std::uint32_t g_counterValue3275610;  // data at 0x3275610, milliseconds

// Moves the camera from one place to another in a set time.
class CameraMove
{
public:
    // guess: the place the camera has reached by now
    void Function9737c0(CameraPlace& a_place) const;  // compared callee: 0x9737c0

    // Starts a new move now.
    void Start(CameraPlace a_from, CameraPlace a_to, float a_duration)
    {
        from = a_from;
        to = a_to;
        startTime = static_cast<float>(g_counterValue3275610);
        duration = a_duration;
        finished = false;
    }

    std::uint32_t unk00;      // 00
    CameraPlace   from;       // 04
    CameraPlace   to;         // 20
    float         duration;   // 3C; in milliseconds
    float         startTime;  // 40
    bool          finished;   // 44
};
static_assert(offsetof(CameraMove, to) == 0x20, "CameraMove::to offset");
static_assert(offsetof(CameraMove, duration) == 0x3C, "CameraMove::duration offset");
static_assert(offsetof(CameraMove, finished) == 0x44, "CameraMove::finished offset");

extern CameraMove    g_cameraMove20bb890;    // data at 0x20bb890
extern CameraPlace   g_cameraPlace3258500;   // data at 0x3258500
extern CameraPlace   g_cameraPlace3258520;   // data at 0x3258520

extern SettingT<INISettingCollection> g_cameraMoveTime20bb828;  // data at 0x20bb828

class RaceSexMenu
{
public:
    void Function971760(bool a_second);  // compared: 0x971760
};
