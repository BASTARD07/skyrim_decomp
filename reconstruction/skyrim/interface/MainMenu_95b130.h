// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations; the sources of the included headers; the public Fallout 4 sibling, read after drafting).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: IsString95b130, IsBool95b130 and GetString95b130, after GFxValue::IsString, IsBool and GetString (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp:681, :671 and :735, MIT); MoviePtr95b130, after StoreMovie in the merged skyrim/interface/MainMenu_957e10.h and the pointer class in the merged unmapped/support/FreeFunction_6000e0.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b40000_6_f4_mbsscraparray-bstarray.cpp:212 (CreationClubMenu::Call, read after drafting; it hands the arguments of its first case to a function of their own and fills the same keyboard request; CC0-1.0)
// Params, retVal, movie, thisPtr, argsWithThisRef, args, argCount, userData, GFxMovie: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ControlMap, ControlMap::AllowTextInput, a_allow, BSInputDeviceManager, BSInputDeviceManager::GetVirtualKeyboard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged skyrim/interface/ContentMenu_573e80.h brings a second GFxValue
// BSVirtualKeyboardDevice: EXE_RTTI STANDIN; declared again for the same reason
// VirtualKeyboardInfo: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); its line 144; TextRequest924f20 in the merged skyrim/interface/ContentMenu_573e80.h is the same request
// Params::unk2C, IsString95b130, IsBool95b130, GetString95b130, MoviePtr95b130, KeepValues95b130, a_first, a_second, a_menuMovie, a_owner, a_text, a_request, a_movie, a_value, object, shownText, accepted, cancelled, owner, lengthLimit, unk24, unk25, Callback, BSVirtualKeyboardDevice::Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B: GUESS(low)
// Function6000e0, Function95dfb0, Function60f4f0, Function95ce80, g_controlMap31a5690, g_inputDeviceManager3204b30, g_value3258258, g_value3258270, g_name197b6e8, kTextLengthLimit, MainMenuCallback95b130, kKeepValues, kStartTextInput, kStopTextInput, kCallback1, kCallback4, kCallback5, kCallback6, kCallback7, kCallback8, kCallback9, kCallback10, kCallback11, kCallback12: GUESS(low)
// MainMenu, IMenu, GFxFunctionHandler, GPtr, GFxMovieView, GFxValue: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscaleform/GFxValue.h"
#include "skyrim/interface/MainMenu_957e10.h"

class GFxMovie;

// What a script function is called with.
class Params
{
public:
    GFxValue*     retVal;           // 00
    GFxMovie*     movie;            // 08
    GFxValue*     thisPtr;          // 10
    GFxValue*     argsWithThisRef;  // 18
    GFxValue*     args;             // 20
    std::uint32_t argCount;         // 28
    std::uint32_t unk2C;            // 2C
    void*         userData;         // 30
};
static_assert(sizeof(Params) == 0x38, "Params size");

// Whether the value is a text.
inline bool IsString95b130(const GFxValue& a_value)
{
    return (a_value.type & GFxValue::kTypeMask) == GFxValue::kString;
}

// Whether the value is a truth value.
inline bool IsBool95b130(const GFxValue& a_value)
{
    return (a_value.type & GFxValue::kTypeMask) == GFxValue::kBoolean;
}

// The text of a value; a managed text is reached through one more pointer.
inline const char* GetString95b130(const GFxValue& a_value)
{
    return a_value.IsManaged() ? *static_cast<const char* const*>(a_value.value) : a_value.string;
}

// The input mappings. Partial view.
class ControlMap
{
public:
    std::int8_t AllowTextInput(bool a_allow);  // callee at 0xcefd60
};

// What the virtual keyboard is asked for and whom it tells about the result.
struct VirtualKeyboardInfo
{
    using Callback = void (*)(void*, const char*);

    const char*   shownText;    // 00
    Callback      accepted;     // 08
    Callback      cancelled;    // 10
    void*         owner;        // 18
    std::uint32_t lengthLimit;  // 20
    bool          unk24;        // 24
    bool          unk25;        // 25
};
static_assert(sizeof(VirtualKeyboardInfo) == 0x28, "VirtualKeyboardInfo size");

// The keyboard on the screen. The slots before the last are listed by number only, with their parameters left out.
class BSVirtualKeyboardDevice
{
public:
    virtual ~BSVirtualKeyboardDevice();                       // 00
    virtual void Slot01();                                    // 01
    virtual void Slot02();                                    // 02
    virtual void Slot03();                                    // 03
    virtual void Slot04();                                    // 04
    virtual void Slot05();                                    // 05
    virtual void Slot06();                                    // 06
    virtual void Slot07();                                    // 07
    virtual void Slot08();                                    // 08
    virtual void Slot09();                                    // 09
    virtual void Slot0A();                                    // 0A
    virtual void Slot0B(const VirtualKeyboardInfo* a_request);  // 0B; presumably opens the keyboard
};

// The owner of the input devices. Partial view.
class BSInputDeviceManager
{
public:
    BSVirtualKeyboardDevice* GetVirtualKeyboard();  // callee at 0xcf98b0
};

// A movie pointer that holds a reference of its own.
class MoviePtr95b130
{
public:
    // Takes a reference to the movie of a menu.
    explicit MoviePtr95b130(const GPtr<GFxMovieView>& a_menuMovie)
    {
        if (a_menuMovie.object) {
            a_menuMovie.object->AddRef();
        }
        object = a_menuMovie.object;
    }

    MoviePtr95b130(const MoviePtr95b130& a_other);

    // Gives the reference back.
    ~MoviePtr95b130()
    {
        if (object) {
            object->Release();
        }
    }

    GFxMovieView* object;  // 00
};

void Function6000e0(const GFxValue* a_value, MoviePtr95b130 a_movie);  // callee at 0x6000e0
void Function95dfb0(void* a_owner, const char* a_text);               // body at 0x95dfb0
void Function60f4f0();                                                // callee at 0x60f4f0
void Function95ce80();                                                // callee at 0x95ce80

extern ControlMap*           g_controlMap31a5690;          // data at 0x31a5690
extern BSInputDeviceManager* g_inputDeviceManager3204b30;  // data at 0x3204b30
extern GFxValue              g_value3258258;               // data at 0x3258258
extern GFxValue              g_value3258270;               // data at 0x3258270
extern const char            g_name197b6e8[];              // data at 0x197b6e8

constexpr std::uint32_t kTextLengthLimit = 64;

// The numbers the menu's script functions are registered under by the function at 0x95c820.
enum MainMenuCallback95b130 : std::int32_t
{
    kKeepValues = 0,
    kCallback1 = 1,
    kStartTextInput = 2,
    kStopTextInput = 3,
    kCallback4 = 4,
    kCallback5 = 5,
    kCallback6 = 6,
    kCallback7 = 7,
    kCallback8 = 8,
    kCallback9 = 9,
    kCallback10 = 10,
    kCallback11 = 11,
    kCallback12 = 12
};

// Keeps two script values of the menu and marks the second one with a true member. The cited sibling, too, hands the
// arguments of this case to a function of their own.
inline void KeepValues95b130(const GFxValue& a_first, const GFxValue& a_second)
{
    g_value3258258 = a_first;
    g_value3258270 = a_second;
    g_value3258270.SetMember(g_name197b6e8, GFxValue(true));
}
