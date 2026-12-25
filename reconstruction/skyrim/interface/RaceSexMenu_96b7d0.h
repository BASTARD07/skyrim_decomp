// Source exposure: mixed (community headers; sibling sources; the pinned image listing).
// Code origin: original, except the FxResponseArgs members and NiQuaternion::Dot, which follow the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/niblendquaternioninterpolator.cpp:39
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_7_f5_mnipoint3copy-nipoint3ops-nipoint3.cpp:68 resembles NiQuaternion::Dot (not opened while drafting; nothing was adapted from it; CC0-1.0)
// RaceSexMenu, RaceSexMenu::unk1A0, IMenu, GFxMovieView, GFxValue, GFxValue::GFxValue, GFxValue::~GFxValue, GFxValue::_objectInterface, GFxValue::_type, GFxValue::_pad0C, GFxValue::_value, FxResponseArgsBase, FxResponseArgsBase::GetValues, FxResponseArgs, FxResponseArgs::GetValues, FxResponseArgs::_values, FxResponseArgs::_index, a_params, FxDelegate, FxDelegate::Invoke2, a_movieView, a_methodName, a_args: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiQuaternion, NiQuaternion::w, NiQuaternion::x, NiQuaternion::y, NiQuaternion::z, IMenu::uiMovie: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiQuaternion::Dot: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiQuaternion::operator-: GUESS(low); the merged unit gamebryo/nimain/Unlockef8b10.h, which flips signs by a constant, reads it as a conjugation; here the sign of the product decides about it
// CameraPlace, CameraPlace::position, CameraPlace::rotation, CameraMove, CameraMove::Function9737c0, CameraMove::unk00, CameraMove::from, CameraMove::to, CameraMove::duration, CameraMove::startTime, CameraMove::finished, a_place: GUESS(low); as in this unit's neighbour skyrim/interface/RaceSexMenu_971760.h
// CameraTurn, CameraTurn::from, CameraTurn::to, CameraTurn::duration, Global219e5e0::Function4327b0, Function96ada0, RaceSexMenu::Function96b7d0: GUESS(low)
// Global219e5e0, g_global219e5e0: STANDIN GUESS(low); as in the merged unit gamebryo/nimain/NiAVObject_43d930.h
// g_cameraMove20bb890, g_cameraMoveTime20bb830, g_cameraPlace3258540, g_cameraPlace3258560, g_cameraTurn3258478, g_string1976e88, a_left, a_right, args, unk08, unk18, unk030: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieView;

// A script value; it is made and destroyed out of line.
class GFxValue
{
public:
    GFxValue();   // callee at 0x575550
    ~GFxValue();  // callee at 0x575960

    void*         _objectInterface;  // 00
    std::uint32_t _type;             // 08
    std::uint32_t _pad0C;            // 0C
    std::uint64_t _value;            // 10
};
static_assert(sizeof(GFxValue) == 0x18, "script value size");

// The arguments of a call into a menu movie.
class FxResponseArgsBase
{
public:
    // Nothing to release.
    virtual ~FxResponseArgsBase() {}                           // 00
    virtual std::uint32_t GetValues(GFxValue** a_params) = 0;  // 01
};

template <std::uint32_t SIZE>
class FxResponseArgs : public FxResponseArgsBase
{
public:
    // Only the response data, still undefined.
    FxResponseArgs() : _index(1) {}
    ~FxResponseArgs() override = default;                    // 00
    std::uint32_t GetValues(GFxValue** a_params) override;  // 01

private:
    GFxValue      _values[SIZE + 1];  // 08
    std::uint32_t _index;             // 20
};
static_assert(sizeof(FxResponseArgs<0>) == 0x28, "empty argument list size");

class FxDelegate
{
public:
    static void Invoke2(GFxMovieView* a_movieView, const char* a_methodName, FxResponseArgsBase& a_args);  // callee at 0x117a9d0
};

class NiPoint3
{
public:
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class NiQuaternion
{
public:
    // The four-part product of two rotations.
    static float Dot(const NiQuaternion& a_left, const NiQuaternion& a_right)
    {
        return a_left.w * a_right.w + a_left.x * a_right.x + a_left.y * a_right.y + a_left.z * a_right.z;
    }

    NiQuaternion operator-() const;  // callee at 0xef8b10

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

// Moves the camera from one place to another in a set time.
class CameraMove
{
public:
    // guess: the place the camera has reached by now
    void Function9737c0(CameraPlace& a_place) const;  // callee at 0x9737c0

    std::uint32_t unk00;      // 00
    CameraPlace   from;       // 04
    CameraPlace   to;         // 20
    float         duration;   // 3C
    float         startTime;  // 40
    bool          finished;   // 44
};

// guess: a turn between two places
struct CameraTurn
{
    const CameraPlace* from;      // 00
    const CameraPlace* to;        // 08
    float              duration;  // 10
};

struct Global219e5e0
{
    void Function4327b0();  // callee at 0x4327b0
};

// The image keeps this object on a 16-byte boundary.
extern alignas(16) CameraMove g_cameraMove20bb890;      // data at 0x20bb890
extern const float    g_cameraMoveTime20bb830;  // data at 0x20bb830
extern CameraPlace    g_cameraPlace3258540;     // data at 0x3258540
extern CameraPlace    g_cameraPlace3258560;     // data at 0x3258560
extern CameraTurn     g_cameraTurn3258478;      // data at 0x3258478
extern Global219e5e0* g_global219e5e0;          // data at 0x219e5e0
extern const char     g_string1976e88[];        // rva: 0x1976e88

void Function96ada0();  // callee at 0x96ada0

// Partial view: the movie of the menu.
class IMenu
{
public:
    virtual ~IMenu();  // 00

    std::uint8_t  unk08[0x8];   // 08
    GFxMovieView* uiMovie;      // 10
    std::uint8_t  unk18[0x18];  // 18
};
static_assert(sizeof(IMenu) == 0x30, "menu size");

// Partial view: the second base and the other members are left out.
class RaceSexMenu : public IMenu
{
public:
    void Function96b7d0();  // compared: 0x96b7d0

    std::uint8_t unk030[0x170];  // 030
    bool         unk1A0;        // 1A0
};
static_assert(offsetof(RaceSexMenu, unk1A0) == 0x1A0, "flag offset");
