// Source exposure: mixed (community headers; sibling sources; the pinned image listing).
// Code origin: original, except the bodies named under Adapted bodies
// Adapted bodies: NiQuaternion::Dot, from the first sibling file below (CC0-1.0); the FxResponseArgs constructor and destructors and the copying members of NiPoint3, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/F/FxResponseArgs.h, FxResponseArgsBase.h and src/RE/N/NiPoint3.cpp (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/niblendquaternioninterpolator.cpp:39
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_7_f5_mnipoint3copy-nipoint3ops-nipoint3.cpp:68 resembles NiQuaternion::Dot (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// RaceSexMenu, RaceSexMenu::unk1A0, IMenu, GFxMovieView, GFxValue, GFxValue::GFxValue, GFxValue::~GFxValue, GFxValue::_objectInterface, GFxValue::_type, GFxValue::_value, FxResponseArgsBase, FxResponseArgsBase::GetValues, FxResponseArgs, FxResponseArgs::GetValues, FxResponseArgs::_values, FxResponseArgs::_index, a_params, FxDelegate, FxDelegate::Invoke2, a_movieView, a_methodName, a_args: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3, NiPoint3::NiPoint3, NiPoint3::operator=, a_rhs, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiQuaternion, NiQuaternion::w, NiQuaternion::x, NiQuaternion::y, NiQuaternion::z, IMenu::uiMovie: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiQuaternion::Dot: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiQuaternion::operator-: GUESS(low); the merged unit gamebryo/nimain/Unlockef8b10.h, which flips signs by a constant, reads it as a conjugation; here the sign of the product decides about it
// CameraPlace, CameraPlace::position, CameraPlace::rotation, CameraMove, CameraMove::Function9737c0, CameraMove::unk00, CameraMove::from, CameraMove::to, CameraMove::duration, CameraMove::startTime, CameraMove::finished, CameraMove::Start, a_place, a_from, a_to, a_duration: GUESS(low); that the places are the camera's is a guess; the merged skyrim/camera/RaceSexCamera_9678c0.h gives the same global and Function9737c0 a place with three angles; here all four numbers are multiplied and negated, so its shorter type does not fit
// CameraTurn, CameraTurn::from, CameraTurn::to, CameraTurn::duration, Global219e5e0::Function4327b0, Function96ada0, RaceSexMenu::Function96b7d0, RaceSexMenu::Function971760, a_second: GUESS(low)
// Global219e5e0, g_global219e5e0: STANDIN GUESS(low); as in the merged unit gamebryo/nimain/NiAVObject_43d930.h
// g_cameraMove20bb890, g_cameraMoveTime20bb830, g_menuTime3275610, g_cameraPlace3258500, g_cameraPlace3258520, g_cameraPlace3258540, g_cameraPlace3258560, g_cameraTurn3258478, g_string1976e88, a_left, a_right, args, GFxValue::unk0C, unk08, unk18, unk030: GUESS(low)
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
    std::uint32_t unk0C;             // 0C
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

struct NiPoint3
{
    // The origin.
    constexpr NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    // Copies the point.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    // Copies the point.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiQuaternion
{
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

// guess: the clock the menus run on, in milliseconds
extern std::uint32_t g_menuTime3275610;  // data at 0x3275610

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

extern CameraMove     g_cameraMove20bb890;      // data at 0x20bb890, defined in RaceSexMenu_971760.cpp
extern const float    g_cameraMoveTime20bb830;  // data at 0x20bb830
extern CameraPlace    g_cameraPlace3258500;     // data at 0x3258500
extern CameraPlace    g_cameraPlace3258520;     // data at 0x3258520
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
    void Function96b7d0();               // compared: 0x96b7d0
    void Function971760(bool a_second);  // compared: 0x971760

    std::uint8_t unk030[0x170];  // 030
    bool         unk1A0;        // 1A0
};
static_assert(offsetof(RaceSexMenu, unk1A0) == 0x1A0, "flag offset");
