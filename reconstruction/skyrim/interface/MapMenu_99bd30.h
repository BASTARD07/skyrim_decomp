// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; solved units of this project; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing, except the body named under Adapted bodies
// Adapted bodies: GetChildAt from the merged skyrim/interface/RaceSexMenu_967d40.h, unchanged
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MapMenu, IMapCameraCallbacks, MapCamera, TESCamera, SceneGraph, BSSceneGraph, TESObjectREFR, NiCamera: EXE_RTTI STANDIN; partial views, declared again because no merged view has the members and calls used here together
// a_interval, a_currentTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the included IMenu
// MapMenu, Unk_00, Unk_01, Unk_03, MenuOpenCloseEvent, TESWorldSpace, LocalMapMenu, SetCameraRoot, a_root, TESCamera::Update, rotationInput, translationInput, zoomInput, cameraRoot, currentState, enabled, TESCameraState, MapCamera::worldSpace, MapCamera::unk38 to MapCamera::unk88, UI, IsMenuOpen, a_menuName, InterfaceStrings, console, TES, Sky, sky, TESWaterSystem, TESWaterSystem::worldSpace, playerUnderwater, Main: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// MapMenu::AdvanceMovie, localMapMenu, cameraRootRef, playerMarkerPosition, camera, MapMenu::worldSpace, mapMovie, controlsReady, RefreshPickTarget, sub_1408E5900, sub_1405C0090, sub_1405C00C0, sub_1408DF420, sub_1408DF1C0, SetRoomRoot: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPortalGraphEntry: STANDIN EXE_RTTI; partial view
// SetFOV, GetNode: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// shown, pending, IsInInteriorOrOutsideWorld, GetChildAt, a_node, a_index, a_enable, a_seconds, a_position, a_camera, a_fov, a_immediate, a_unk4, a_distance, a_interior, a_room, a_result, a_handle, GetTargetPosition, InvokeWith, a_object, a_method, a_value, ShowsCursor, kMapFarDistance, kUsesCursor, cameraNode, result, argument, position, every other unkNN, every Function with an address, every global named with its address: GUESS(low); as in the merged units of these addresses where there is one
// Function65c8f0, Function993260, Function99d820, Function99d2d0, Function99dac0: GUESS(low); named after their addresses
// IMenu, GFxMovieView, GFxValue, BSTEventSink, BSEventNotifyControl, BSTEventSource, BSFixedString, Setting, NiNode, NiAVObject, NiRefObject, NiPoint3, NiPointer, TESForm, BSHandleRefObject, ObjectRefHandle, ObjectRefPtr: from the included headers, labelled there
// BSTEventSink, IAnimationGraphManagerHolder, BSAnimationGraphEvent: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTEventSink.h"
#include "bsmain/Setting_116fda0.h"
#include "bsscaleform/GFxValue.h"
#include "declarations/TESForm.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "gamebryo/nimain/NiAVObject_fd90b0.h"
#include "skyrim/ai/BSPointerHandleManagerInterface.h"
#include "skyrim/interface/IMenu.h"

class BSMultiBoundRoom;
class MenuOpenCloseEvent;
class Sky;
class TESCameraState;
class TESWorldSpace;
struct IMapCameraCallbacks;

// How far the map draws the world.
constexpr float kMapFarDistance = 353840.0f;

// Set in the flags of a menu that shows the cursor.
constexpr std::uint32_t kUsesCursor = 1u << 2;

class NiCamera : public NiAVObject
{
};

class BSSceneGraph : public NiNode
{
};

// The scene the world is drawn from.
class SceneGraph : public BSSceneGraph
{
public:
    void sub_1405C0090(const float& a_distance);  // callee at 0x6656c0; guess: sets the near distance
    void sub_1405C00C0(float a_distance);         // callee at 0x6656f0, sets the far distance
    void SetFOV(float a_fov, bool a_immediate, void* a_camera, bool a_unk4);  // callee at 0x1516f90
};

// The child at an index; null past the end.
inline NiAVObject* GetChildAt(const NiNode* a_node, std::uint32_t a_index)
{
    if (a_node->children.GetArrayCount() <= a_index) {
        return nullptr;
    }
    return a_node->GetChild(a_index);
}

// A placed object.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    bool IsInInteriorOrOutsideWorld() const;  // callee at 0x2f3da0
};

// The loaded world.
class TES
{
public:
    std::uint8_t unk000[0x100];  // 000
    Sky*         sky;            // 100
    std::uint8_t unk108[0x2D];   // 108
    bool         unk135;         // 135
};
static_assert(offsetof(TES, sky) == 0x100, "TES::sky offset");
static_assert(offsetof(TES, unk135) == 0x135, "TES::unk135 offset");

class TESWaterSystem
{
public:
    std::uint8_t   unk000[0xA8];      // 000
    TESWorldSpace* worldSpace;        // 0A8
    std::uint64_t  unk0B0;            // 0B0
    bool           playerUnderwater;  // 0B8
};
static_assert(offsetof(TESWaterSystem, worldSpace) == 0xA8, "TESWaterSystem::worldSpace offset");
static_assert(offsetof(TESWaterSystem, playerUnderwater) == 0xB8, "TESWaterSystem::playerUnderwater offset");

class BSPortalGraphEntry : public NiRefObject
{
public:
    void SetRoomRoot(BSMultiBoundRoom* a_room);  // callee at 0xfd9500
};

class Main
{
public:
    BSPortalGraphEntry* Function65c8f0();  // callee at 0x65c8f0
};

class UI
{
public:
    bool IsMenuOpen(const BSFixedString& a_menuName) const;  // callee at 0x1169530
};

class InterfaceStrings
{
public:
    std::uint8_t  unk000[0x90];  // 000
    BSFixedString console;       // 090
};
static_assert(offsetof(InterfaceStrings, console) == 0x90, "InterfaceStrings::console offset");

// A camera of the game.
class TESCamera
{
public:
    virtual ~TESCamera();                                  // 00
    virtual void SetCameraRoot(NiPointer<NiNode> a_root);  // 01
    virtual void Update();                                 // 02

    bool GetNode(NiPointer<NiNode>& a_node);  // callee at 0x558e10
    void sub_1408DF1C0(float a_interval);     // callee at 0x9969f0

    float             rotationInput[2];     // 08
    float             translationInput[3];  // 10
    float             zoomInput;            // 1C
    NiPointer<NiNode> cameraRoot;           // 20
    TESCameraState*   currentState;         // 28
    bool              enabled;              // 30
};
static_assert(sizeof(TESCamera) == 0x38, "TESCamera size");

// The camera over the map.
class MapCamera : public TESCamera
{
public:
    ~MapCamera() override;                                                 // 00
    virtual void Unk_03(NiCamera* a_camera, const NiPoint3& a_position);  // 03; guess: starts the camera over a place

    NiPoint3 GetTargetPosition(ObjectRefHandle a_handle);                      // callee at 0x996b90
    bool     sub_1408DF420(NiPoint3& a_result, const NiCamera* a_camera);  // callee at 0x996c60

    float                unk38;       // 38
    float                unk3C;       // 3C
    float                unk40;       // 40
    float                unk44;       // 44
    float                unk48;       // 48
    std::uint32_t        unk4C;       // 4C
    TESWorldSpace*       worldSpace;  // 50
    IMapCameraCallbacks* unk58;       // 58
    std::uint32_t        unk60;       // 60
    std::uint32_t        unk64;       // 64
    void*                unk68[2];    // 68
    void*                unk78;       // 78
    void*                unk80;       // 80
    std::uint8_t         unk88;       // 88
};
static_assert(sizeof(MapCamera) == 0x90, "MapCamera size");

struct IMapCameraCallbacks
{
    virtual void Unk_00();           // 00
    virtual void Unk_01();           // 01
    virtual ~IMapCameraCallbacks();  // 02
};

// The map of the place the player is in.
class LocalMapMenu
{
public:
    void Function993260();  // callee at 0x993260

    std::uint8_t unk00000[0x303FC];  // 00000
    bool         shown;              // 303FC
    bool         pending;            // 303FD
    std::uint16_t unk303FE;          // 303FE
};
static_assert(offsetof(LocalMapMenu, shown) == 0x303FC, "LocalMapMenu::shown offset");
static_assert(sizeof(LocalMapMenu) == 0x30400, "LocalMapMenu size");

// Calls a method of a script object with one value; does nothing while there is no object yet.
template <class T>
inline void InvokeWith(GFxValue& a_object, const char* a_method, const T& a_value)
{
    if (a_object.IsObject()) {
        const GFxValue argument(a_value);
        a_object.Invoke(a_method, nullptr, &argument, 1);
    }
}

// The map.
class MapMenu :
    public IMenu,                             // 00
    public BSTEventSink<MenuOpenCloseEvent>,  // 30
    public IMapCameraCallbacks                // 38
{
public:
    void AdvanceMovie(float a_interval, std::uint32_t a_currentTime) override;  // compared: 0x99bd30, slot 05

    void sub_1408E5900(bool a_enable);      // callee at 0x99d220; shows or hides the cursor
    void Function99d820(float a_seconds);   // callee at 0x99d820
    void Function99d2d0();                  // callee at 0x99d2d0; sends the markers to the movie
    void Function99dac0();                  // callee at 0x99dac0
    void RefreshPickTarget();               // callee at 0x99ea50

    // Whether the menu shows the cursor.
    bool ShowsCursor() const { return (menuFlags & kUsesCursor) > 0; }

    std::uint64_t   unk40[4];              // 00040
    LocalMapMenu    localMapMenu;          // 00060
    ObjectRefHandle cameraRootRef;         // 30460
    NiPoint3        playerMarkerPosition;  // 30464
    std::uint64_t   unk30470[6];           // 30470
    MapCamera       camera;                // 304A0
    std::uint64_t   unk30530;              // 30530
    TESWorldSpace*  worldSpace;            // 30538
    GFxValue        mapMovie;              // 30540
    std::uint32_t   unk30558[11];          // 30558
    bool            unk30584;              // 30584
    std::uint8_t    unk30585[6];           // 30585
    bool            unk3058B;              // 3058B; guess: the camera has to be started
    bool            controlsReady;         // 3058C
    bool            unk3058D;              // 3058D
};
static_assert(offsetof(MapMenu, localMapMenu) == 0x60, "MapMenu::localMapMenu offset");
static_assert(offsetof(MapMenu, cameraRootRef) == 0x30460, "MapMenu::cameraRootRef offset");
static_assert(offsetof(MapMenu, camera) == 0x304A0, "MapMenu::camera offset");
static_assert(offsetof(MapMenu, mapMovie) == 0x30540, "MapMenu::mapMovie offset");
static_assert(offsetof(MapMenu, unk30584) == 0x30584, "MapMenu::unk30584 offset");
static_assert(offsetof(MapMenu, unk3058D) == 0x3058D, "MapMenu::unk3058D offset");

void Function14ebf00(char a_interior);  // callee at 0x14ebf00; picks the shadow distance
void Function99a280();                  // callee at 0x99a280, gives back a handle kept in a global
void Function9a00a0();                  // callee at 0x9a00a0
void Function9a0760();                  // callee at 0x9a0760
void Function153d830();                 // callee at 0x153d830

extern bool                  g_fadeEnabled20d663c;            // rva: 0x20d663c
extern bool                  g_fadeNodes20d663d;              // rva: 0x20d663d
extern std::uint32_t         g_counter33d3c84;                // rva: 0x33d3c84
extern bool                  g_33d4c10;                       // rva: 0x33d4c10
extern TES*                  g_tes32303b8;                    // rva: 0x32303b8
extern TESWaterSystem*       g_waterSystem21a05e8;            // rva: 0x21a05e8
extern Main*                 g_main3230530;                   // rva: 0x3230530
extern NiPointer<SceneGraph> g_worldSceneGraph3230740;        // rva: 0x3230740
extern UI*                   g_ui219e5c0;                     // rva: 0x219e5c0
extern InterfaceStrings*     g_interfaceStrings21a05c8;       // rva: 0x21a05c8
extern const ActorHandle     g_playerHandle3230774;           // rva: 0x3230774
extern Setting               g_fMapMenuNearClipPlane20bc498;  // rva: 0x20bc498
extern Setting               g_fDefaultFOV20d6b80;            // rva: 0x20d6b80
extern const char            g_methodName1987380[];           // rva: 0x1987380
extern const char            g_methodName19873a0[];           // rva: 0x19873a0
extern const char            g_methodName19873c0[];           // rva: 0x19873c0
