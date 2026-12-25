// Source exposure: mixed (community headers; sibling sources; the pinned image listing).
// Code origin: original, from the listing and community declarations, except the copying members of NiPoint3, which follow CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// RaceSexMenu, NiPoint3, NiPoint3::NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiQuaternion, NiQuaternion::w, NiQuaternion::x, NiQuaternion::y, NiQuaternion::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3::operator=, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RaceSexMenu::Function971760, a_second, current: GUESS(low)
// CameraPlace, CameraPlace::position, CameraPlace::rotation: GUESS(low); a point and a rotation, read and written together
// CameraMove, CameraMove::Function9737c0, CameraMove::Start, CameraMove::unk00, CameraMove::from, CameraMove::to, CameraMove::duration, CameraMove::startTime, CameraMove::finished, a_place, a_from, a_to, a_duration: GUESS(low); that the places are the camera's is a guess
// g_menuTime3275610, g_cameraMove20bb890, g_cameraMoveTime20bb830, g_cameraPlace3258500, g_cameraPlace3258520: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    // The origin.
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    // Copies the point.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    // Copies the point.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiQuaternion
{
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};

// Where the menu's camera stands and how it is turned.
struct CameraPlace
{
    NiPoint3     position;  // 00
    NiQuaternion rotation;  // 0C
};
static_assert(sizeof(CameraPlace) == 0x1C, "camera place size");

// guess: the clock the menus run on, in milliseconds
extern const std::uint32_t g_menuTime3275610;  // data at 0x3275610

// Moves the camera from one place to another in a set time.
class CameraMove
{
public:
    // guess: the place the camera has reached by now
    void Function9737c0(CameraPlace& a_place) const;  // callee at 0x9737c0

    // Starts a move.
    void Start(CameraPlace a_from, CameraPlace a_to, float a_duration)
    {
        from = a_from;
        to = a_to;
        startTime = static_cast<float>(g_menuTime3275610);
        duration = a_duration;
        finished = false;
    }

    std::uint32_t unk00;      // 00
    CameraPlace   from;       // 04
    CameraPlace   to;         // 20
    float         duration;   // 3C
    float         startTime;  // 40
    bool          finished;   // 44
};
static_assert(offsetof(CameraMove, to) == 0x20, "end place offset");
static_assert(offsetof(CameraMove, finished) == 0x44, "finished flag offset");

// The image keeps this object on a 16-byte boundary.
extern alignas(16) CameraMove g_cameraMove20bb890;  // data at 0x20bb890
extern const float       g_cameraMoveTime20bb830;  // data at 0x20bb830
extern const CameraPlace g_cameraPlace3258500;     // data at 0x3258500
extern const CameraPlace g_cameraPlace3258520;     // data at 0x3258520

class RaceSexMenu
{
public:
    void Function971760(bool a_second);  // compared: 0x971760
};
