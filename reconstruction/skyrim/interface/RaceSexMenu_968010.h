// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Text96a420, both callback classes and the two questions from the merged skyrim/papyrus/FreeFunction_96a420.h and .cpp; StartMove from the merged skyrim/interface/RaceSexMenu_971760.h; CameraTurn::Clear from the merged skyrim/interface/RaceSexMenu_967d40.h; the TextRequest924f20 constructor from the merged skyrim/interface/ContentMenu_573e80.h
// RaceSexMenu, IMenu, TESCamera, RaceSexCamera, TESNPC, TESFullName, PlayerCharacter, BSFaceGenNiNode, BSFaceGenAnimationData, IUIMessageData, BSUIMessageData, BSUIScaleformData, BSVirtualKeyboardDevice, ConfirmCloseRaceSexMenuCallback, ConfirmAndNameCallback: EXE_RTTI STANDIN; partial views, declared again because no merged header of the menu has this function
// RaceSexMenu::ProcessMessage, IMenu::ProcessMessage, IMenu::uiMovie, a_message, UI_MESSAGE_RESULTS, UI_MESSAGE_RESULTS::kHandled, UI_MESSAGE_RESULTS::kIgnore, UI_MESSAGE_RESULTS::kPassOn, UI_MESSAGE_TYPE, UI_MESSAGE_TYPE::kUpdate, UI_MESSAGE_TYPE::kHide, UI_MESSAGE_TYPE::kScaleformEvent, UI_MESSAGE_TYPE::kUserEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UIMessage, UIMessage::menu, UIMessage::type, UIMessage::data, UIMessageQueue, UIMessageQueue::AddMessage, a_menuName, a_type, a_data, BSUIMessageData::str, BSUIMessageData::fixedStr, BSUIScaleformData::scaleformEvent, GFxEvent, GFxEvent::EventType, GFxEvent::kMouseUp, GFxEvent::type, GFxMovieView, GFxMovieView::HandleEvent, a_event: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RaceSexMenu::ChangeName, a_name, TESFullName::InitializeDataComponent, TESFullName::ClearDataComponent, TESFullName::CopyComponent, TESFullName::GetFullNameLength, RaceSexMenu::camera, TESCamera::SetCameraRoot, a_root, TESCamera::Update, TESFullName::GetFullName, TESNPC::GetFullName, TESNPC::fullName, TESObjectREFR::GetFaceNodeSkinned, TESObjectREFR::UpdateAnimation, a_delta, TESObjectREFR::GetDisplayFullName, PlayerCharacter::GetActorBase, BSFaceGenNiNode::animationData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFaceGenAnimationData::unk218, RaceSexMenu::unk1A0, RaceSexMenu::unk1A1, RaceSexMenu::unk1A2, RaceSexMenu::unk1A4, RaceSexMenu::unk19C, RaceSexMenu::unk19E, TESObjectREFR::Get3D2, a_firstPerson, a_index, BSInputDeviceManager::GetVirtualKeyboard, IMessageBoxCallback::Run, TESCamera::rotationInput, TESCamera::translationInput, TESCamera::zoomInput, TESCamera::cameraRoot, TESCamera::currentState, TESCamera::enabled, RaceSexCamera::unk38, RaceSexCamera::unk40, RaceSexCamera::unk48, RaceSexCamera::unk50, TESCameraState, NiNode, UserEvents, UserEvents::accept, UserEvents::xButton, ControlMap, ControlMap::AllowTextInput, a_allow, ControlMap::textEntryCount, BSScaleformManager, BSInputDeviceManager, BSWin32SystemUtility: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RaceSexMenu::LoadSliders, BSScaleformManager::IsValidName, BSIsThreadLockOwner, a_threadId, MessageBoxMenu_Create: CRASHLOGGER_PDB(59818@2026.10.24); the last is MessageBoxMenu::Create there
// CameraPlace, CameraMove, CameraTurn, position, rotation, from, to, duration, startTime, finished, unk00, StartMove, a_move, a_from, a_to, a_duration: GUESS(low); as in the merged units RaceSexMenu_96b7d0.h and RaceSexMenu_971760.h
// TextRequest924f20, Callback, shownText, accepted, cancelled, owner, lengthLimit, unk24, kLengthLimit, a_request, BSVirtualKeyboardDevice::Slot0B, GetProcessUtility, isSteamDeck: GUESS(low); as in the merged skyrim/interface/ContentMenu_573e80.h
// Text96a420, a_text, a_callback, a_unk, a_depth, a_buttons, a_button, a_menu, menu, g_closeQuestion20af140, g_nameQuestion20af0f8: GUESS(low); as in the merged skyrim/papyrus/FreeFunction_96a420.h
// Function971fd0, Function9720b0, a_unused, a_str, PlayerCharacter::Function748d10, TESNPC::GetFaceMorph, RaceSexMenu::Function96bcf0, a_npc, a_flag: GUESS(low); as in the merged units of these functions
// g_player3230778, g_userEvents32048d0, g_controlMap31a5690, g_uiMessageQueue21a05c0, g_scaleformManager369b060, g_inputDeviceManager3204b30, g_flag3258470, g_cameraMove20bb890, g_cameraTurn3258478, g_cameraPlace3258500, g_cameraPlace3258520, g_cameraPlace3258560, g_cameraMoveTime20bb828, g_counterValue3275610, g_frameTime327560c, g_updateTime219e5f0: GUESS(low); as in merged units
// g_nameCancelled32584f0, kNameLengthLimit, SlotNN, unkNN, unk19D, unk19F, RaceSexMenu::unk1A3, kNumButtons, kMessageType, kMessageDepth, result, messageData, event, question, buttons, callback, index, blank, name, validName, cancelled, request, face, updateData: GUESS(low)
// MessageButtons_969ea0, IMessageBoxCallback, FreeText969ea0, g_confirmButton20abc78, g_confirmButton20abcc0, g_interfaceStrings21a05c8, BSFixedString, BSStringT, BSTSmartPointer, NiPointer, Setting, NiPoint3, NiQuaternion, ActorState, ActorValueOwner, BSHandleRefObject, BSTEventSink, IAnimationGraphManagerHolder, IPostAnimationChannelUpdateFunctor, MagicTarget, NiAVObject, UpdateObjectUpwards, NiUpdateData, TESBoundObject, TESForm: from the included headers, labelled there
// Actor, Character, TESObjectREFR: EXE_RTTI STANDIN; partial views, with the bases that the run-time type information gives
// OBJ_REFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAnimationGraphEvent, BSTransformDeltaEvent, LOADED_REF_DATA, TESObjectCELL, bhkCharacterMoveFinishEvent, angle, loadedData, location, objectReference, parentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "bscore/BSStringT_10d660.h"
#include "bscore/BSTEventSink.h"
#include "bsmain/SettingT.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "gamebryo/nimain/NiAVObject_193770.h"
#include "gamebryo/nimain/NiPointer_194880.h"
#include "gamebryo/nimain/NiTransform_3508d0.h"
#include "skyrim/interface/ConfirmDestructiveChangesCallback_969ea0.h"
#include "skyrim_shared/actors/ActorState_73c5c0.h"
#include "skyrim_shared/forms/BaseFormComponent.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSHandleRefObject.h"

class BSTransformDeltaEvent;
class NiNode;
class TESCameraState;
class TESNPC;
class TESObjectCELL;
class bhkCharacterMoveFinishEvent;
struct BSAnimationGraphEvent;
struct LOADED_REF_DATA;

// The engine's string with a constructor and a destructor, which the merged BSStringT does not declare.
class Text96a420 : public BSStringT<char, -1, DynamicMemoryManagementPol>
{
public:
    // Starts with a copy of a text.
    explicit Text96a420(const char* a_text) { Set(a_text); }

    // One text has one owner.
    Text96a420(const Text96a420&) = delete;
    Text96a420& operator=(const Text96a420&) = delete;

    // Gives the characters back.
    ~Text96a420()
    {
        if (pString) {
            FreeText969ea0(pString);
        }
    }
};

// What a menu did with a message.
enum class UI_MESSAGE_RESULTS : std::uint32_t
{
    kHandled = 0,
    kIgnore = 1,
    kPassOn = 2
};

enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kUpdate = 0,
    kHide = 3,
    kScaleformEvent = 6,
    kUserEvent = 7
};

class IUIMessageData
{
public:
    virtual ~IUIMessageData();  // 00

    std::uint64_t unk08;  // 08
};

// Brings a text and the name of what it is for.
class BSUIMessageData : public IUIMessageData
{
public:
    BSStringT<char, -1, DynamicMemoryManagementPol>* str;       // 10
    BSFixedString                                    fixedStr;  // 18
};
static_assert(offsetof(BSUIMessageData, fixedStr) == 0x18, "BSUIMessageData::fixedStr offset");

// An event for a movie. Partial view.
class GFxEvent
{
public:
    enum EventType : std::uint32_t
    {
        kMouseUp = 3
    };

    EventType type;  // 00
};

class BSUIScaleformData : public IUIMessageData
{
public:
    GFxEvent* scaleformEvent;  // 10
};
static_assert(offsetof(BSUIScaleformData, scaleformEvent) == 0x10, "BSUIScaleformData::scaleformEvent offset");

class UIMessage
{
public:
    BSFixedString   menu;  // 00
    UI_MESSAGE_TYPE type;  // 08
    IUIMessageData* data;  // 10
};

class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data);  // callee at 0x1b47f0
};

class GFxMovieView
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05();  // 00 to 05
    virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();  // 06 to 0B
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11();  // 0C to 11
    virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();  // 12 to 17
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D();  // 18 to 1D
    virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();  // 1E to 23
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29();  // 24 to 29
    virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C();  // 2A to 2C
    virtual std::uint32_t HandleEvent(const GFxEvent& a_event);  // 2D
};

// The base of every menu. The shared UIMessage.h has no room for the types of the message box.
class IMenu
{
public:
    virtual ~IMenu();                                                 // 00
    virtual void               Slot01();                              // 01
    virtual void               Slot02();                              // 02
    virtual void               Slot03();                              // 03
    virtual UI_MESSAGE_RESULTS ProcessMessage(UIMessage* a_message);  // 04; callee at 0x116ede0

    std::uint64_t unk08;     // 08
    GFxMovieView* uiMovie;   // 10
    std::uint64_t unk18[3];  // 18
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

// A camera that is updated once a frame. Partial view.
class TESCamera
{
public:
    virtual ~TESCamera();                                  // 00
    virtual void SetCameraRoot(NiPointer<NiNode> a_root);  // 01
    virtual void Update();                                 // 02

    float                           rotationInput[2];     // 08
    float                           translationInput[3];  // 10
    float                           zoomInput;            // 1C
    NiPointer<NiNode>               cameraRoot;           // 20
    BSTSmartPointer<TESCameraState> currentState;         // 28
    bool                            enabled;              // 30
};
static_assert(sizeof(TESCamera) == 0x38, "TESCamera size");

class RaceSexCamera : public TESCamera
{
public:
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
};
static_assert(sizeof(RaceSexCamera) == 0x58, "RaceSexCamera size");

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
    std::uint32_t unk00;      // 00
    CameraPlace   from;       // 04
    CameraPlace   to;         // 20
    float         duration;   // 3C
    float         startTime;  // 40
    bool          finished;   // 44
};
static_assert(offsetof(CameraMove, finished) == 0x44, "finished flag offset");

// A move that waits until the menu is ready for it.
struct CameraTurn
{
    const CameraPlace* from;      // 00
    const CameraPlace* to;        // 08
    float              duration;  // 10

    // Forgets the move.
    void Clear()
    {
        from = nullptr;
        to = nullptr;
        duration = 0.0f;
    }
};

// The parts of the player's face that move. Partial view.
class BSFaceGenAnimationData
{
public:
    std::uint8_t unk000[0x218];  // 000
    bool         unk218;         // 218
};
static_assert(offsetof(BSFaceGenAnimationData, unk218) == 0x218, "BSFaceGenAnimationData::unk218 offset");

class BSFaceGenNiNode
{
public:
    std::uint8_t            unk000[0x150];  // 000
    BSFaceGenAnimationData* animationData;  // 150
};
static_assert(offsetof(BSFaceGenNiNode, animationData) == 0x150, "BSFaceGenNiNode::animationData offset");

// The name of a form. Partial view.
class TESFullName : public BaseFormComponent
{
public:
    ~TESFullName() override;                                // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual std::uint32_t GetFullNameLength() const;        // 04
    virtual const char*   GetFullName() const;              // 05
};

// Partial view: the full name stands for a base class.
class TESNPC
{
public:
    // The name that was given to the person.
    const char* GetFullName() const { return fullName.GetFullName(); }

    float GetFaceMorph(std::int32_t a_index) const;  // callee at 0x3bf300

    std::uint8_t unk000[0xD8];  // 000
    TESFullName  fullName;      // 0D8
};
static_assert(offsetof(TESNPC, fullName) == 0xD8, "TESNPC::fullName offset");

// What is placed, and where.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// A placed object. Partial view: the slots after 7D are left out.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual BSFaceGenNiNode* GetFaceNodeSkinned();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void UpdateAnimation(float a_delta);  // 7D

    const char* GetDisplayFullName();  // callee at 0x2f08d0

    OBJ_REFR         data;        // 40
    TESObjectCELL*   parentCell;  // 60
    LOADED_REF_DATA* loadedData;  // 68
    std::uint64_t    unk70[6];    // 70
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// A person or a creature. Partial view: the members of its own are left out.
class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
};

// A person. Partial view.
class Character : public Actor
{
};

// The player. Partial view.
class PlayerCharacter : public Character
{
public:
    TESNPC* GetActorBase();                       // callee at 0x69dcd0
    void    Function748d10(bool a_firstPerson);  // callee at 0x748d10
};

// The names of the player's inputs. Partial view.
class UserEvents
{
public:
    std::uint64_t unk000[37];  // 000
    BSFixedString accept;      // 128
    std::uint64_t unk130[58];  // 130
    BSFixedString xButton;     // 300
};
static_assert(offsetof(UserEvents, accept) == 0x128, "UserEvents::accept offset");
static_assert(offsetof(UserEvents, xButton) == 0x300, "UserEvents::xButton offset");

class ControlMap
{
public:
    std::int8_t AllowTextInput(bool a_allow);  // callee at 0xcefd60

    std::uint64_t unk000[37];      // 000
    std::uint8_t  textEntryCount;  // 128
};
static_assert(offsetof(ControlMap, textEntryCount) == 0x128, "ControlMap::textEntryCount offset");

class BSScaleformManager
{
public:
    bool IsValidName(const char* a_name);  // callee at 0x1170450
};

class BSWin32SystemUtility
{
public:
    static BSWin32SystemUtility* GetProcessUtility();  // callee at 0x1598ef0

    std::uint8_t unk000[0x208];  // 000
    bool         isSteamDeck;    // 208
};
static_assert(offsetof(BSWin32SystemUtility, isSteamDeck) == 0x208, "BSWin32SystemUtility::isSteamDeck offset");

// What the keyboard on the screen shows and whom it tells about the result.
struct TextRequest924f20
{
    using Callback = void (*)(void*, const char*);

    // Asks for nothing yet and takes a text of at most the usual length.
    TextRequest924f20()
    {
        shownText = nullptr;
        accepted = nullptr;
        owner = nullptr;
        cancelled = nullptr;
        lengthLimit = kLengthLimit;
        unk24 = 0;
    }

    static constexpr std::uint32_t kLengthLimit = 20;

    const char*   shownText;    // 00
    Callback      accepted;     // 08
    Callback      cancelled;    // 10
    void*         owner;        // 18
    std::uint32_t lengthLimit;  // 20
    std::uint16_t unk24;        // 24
};
static_assert(sizeof(TextRequest924f20) == 0x28, "TextRequest924f20 size");

class BSVirtualKeyboardDevice
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05();  // 00 to 05
    virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A();  // 06 to 0A
    virtual void Slot0B(const TextRequest924f20* a_request);  // 0B; presumably opens the keyboard
};

class BSInputDeviceManager
{
public:
    BSVirtualKeyboardDevice* GetVirtualKeyboard();  // callee at 0xcf98b0
};

// The most characters that the keyboard on the screen takes for the player's name.
constexpr std::uint32_t kNameLengthLimit = 26;

void Function971fd0(void* a_unused, const char* a_str);  // callee at 0x971fd0, tells the menu the new name
void Function9720b0(void* a_unused, const char* a_str);  // callee at 0x9720b0, tells the menu that the player gave up
bool BSIsThreadLockOwner(std::uint32_t a_threadId);      // callee at 0x60e990

extern PlayerCharacter*      g_player3230778;             // rva: 0x3230778
extern UserEvents*           g_userEvents32048d0;         // rva: 0x32048d0
extern ControlMap*           g_controlMap31a5690;         // rva: 0x31a5690
extern UIMessageQueue*       g_uiMessageQueue21a05c0;       // rva: 0x21a05c0
extern BSScaleformManager*   g_scaleformManager369b060;   // rva: 0x369b060
extern BSInputDeviceManager* g_inputDeviceManager3204b30;  // rva: 0x3204b30
extern BSFixedString         g_nameCancelled32584f0;      // rva: 0x32584f0
extern bool                  g_flag3258470;               // rva: 0x3258470
extern CameraMove            g_cameraMove20bb890;         // rva: 0x20bb890
extern CameraTurn            g_cameraTurn3258478;         // rva: 0x3258478
extern CameraPlace           g_cameraPlace3258500;        // rva: 0x3258500
extern CameraPlace           g_cameraPlace3258520;        // rva: 0x3258520
extern CameraPlace           g_cameraPlace3258560;        // rva: 0x3258560
extern Setting               g_cameraMoveTime20bb828;     // rva: 0x20bb828
extern std::uint32_t         g_counterValue3275610;       // rva: 0x3275610, milliseconds
extern float                 g_frameTime327560c;          // rva: 0x327560c
extern float                 g_updateTime219e5f0;         // rva: 0x219e5f0
extern const char*           g_closeQuestion20af140;      // rva: 0x20af140
extern const char*           g_nameQuestion20af0f8;       // rva: 0x20af0f8

// Starts to move the camera.
inline void StartMove(CameraMove& a_move, CameraPlace a_from, CameraPlace a_to, float a_duration)
{
    a_move.from = a_from;
    a_move.to = a_to;
    a_move.startTime = static_cast<float>(g_counterValue3275610);
    a_move.duration = a_duration;
    a_move.finished = false;
}

// The menu in which the player shapes the character.
class RaceSexMenu : public IMenu
{
public:
    UI_MESSAGE_RESULTS ProcessMessage(UIMessage* a_message) override;  // 04; compared: 0x968010

    void LoadSliders(TESNPC* a_npc, bool a_flag);  // callee at 0x96d6d0
    void Function96bcf0();                         // callee at 0x96bcf0, refreshes the player's body
    void ChangeName(const char* a_name);           // callee at 0x9718d0

    std::uint64_t unk030[23];     // 030
    RaceSexCamera camera;         // 0E8
    std::uint8_t  unk140[0x5C];   // 140
    bool          unk19C;         // 19C
    bool          unk19D;         // 19D
    bool          unk19E;         // 19E
    bool          unk19F;         // 19F
    bool          unk1A0;         // 1A0
    bool          unk1A1;         // 1A1
    bool          unk1A2;         // 1A2
    bool          unk1A3;         // 1A3
    bool          unk1A4;         // 1A4
};
static_assert(offsetof(RaceSexMenu, camera) == 0xE8, "RaceSexMenu::camera offset");
static_assert(offsetof(RaceSexMenu, unk19C) == 0x19C, "RaceSexMenu::unk19C offset");
static_assert(offsetof(RaceSexMenu, unk1A4) == 0x1A4, "RaceSexMenu::unk1A4 offset");

// Opens a message box with the given text and buttons.
void MessageBoxMenu_Create(const BSStringT<char, -1, DynamicMemoryManagementPol>& a_text, const BSTSmartPointer<IMessageBoxCallback>& a_callback, bool a_unk, std::uint32_t a_type, std::uint32_t a_depth,
    MessageButtons_969ea0* a_buttons);  // callee at 0x962940, declared only

// What the buttons of the question before the limited race menu closes do. In the executable the class is in an unnamed namespace.
class ConfirmCloseRaceSexMenuCallback : public IMessageBoxCallback
{
public:
    // Remembers the menu.
    explicit ConfirmCloseRaceSexMenuCallback(RaceSexMenu* a_menu) : menu(a_menu) {}
    ~ConfirmCloseRaceSexMenuCallback() override;  // 00
    void Run(std::uint8_t a_button) override;     // 01

    RaceSexMenu* menu;  // 10
};
static_assert(sizeof(ConfirmCloseRaceSexMenuCallback) == 0x18, "ConfirmCloseRaceSexMenuCallback size");

// What the buttons of the question before the character gets a name do. In the executable the class is in an unnamed namespace.
class ConfirmAndNameCallback : public IMessageBoxCallback
{
public:
    // Remembers the menu.
    explicit ConfirmAndNameCallback(RaceSexMenu* a_menu) : menu(a_menu) {}
    ~ConfirmAndNameCallback() override;        // 00
    void Run(std::uint8_t a_button) override;  // 01

    RaceSexMenu* menu;  // 10
};
static_assert(sizeof(ConfirmAndNameCallback) == 0x18, "ConfirmAndNameCallback size");
