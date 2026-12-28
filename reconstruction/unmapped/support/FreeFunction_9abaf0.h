// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function9abaf0, IMenu_9abaf0, MenuEventHandler_9abaf0, EventSink_9abaf0, Tab1_9abaf0, Tab2Base_9abaf0, Tab2_9abaf0, Tab3_9abaf0, Menu_9abaf0, ScaleformMgr_9abaf0, FlagMgr_9abaf0, SceneMgr_9abaf0, Controls_9abaf0, SysUtil_9abaf0, BlurMgr_9abaf0, RegisterTab_9ad7b0, PlaySound_935090, GetSysUtil_1598ef0, AddSink_1b5440, g_scaleformMgr_369b060, g_flagMgr_219e5c0, g_sceneMgr_3230a00, g_controls_31dfd78, g_blurMgr_3230018, g_menuPath_1989e40, g_soundName_1989e50: GUESS(low) STANDIN
// LoadMovie_116fda0, Check_11696e0, SetMode_98ad10, AddHandler_95f4b0, IncrementBlurCount_98ca60, unk08, uiMovie10, depthPriority18, unk19, menuFlags1C, inputContext20, unk24, fxDelegate28, unk08_h, unk0C_h, unk00, refCount08, unk0C, ptr10, tab48, tab80, tab98, unkD0, unkD8, unkE0, source08, a_menu, a_movie, a_path, a_scaleMode, a_alpha, a_mode, a_handler, a_tab, a_delegate, a_name, a_source, a_sink: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct IMenu_9abaf0
{
    IMenu_9abaf0();           // callee: 0x116ed40
    virtual ~IMenu_9abaf0();  // callee: 0x116ed80

    std::uint64_t unk08;            // 08
    void*         uiMovie10;        // 10
    std::uint8_t  depthPriority18;  // 18
    std::uint8_t  unk19[3];         // 19
    std::uint32_t menuFlags1C;      // 1C
    std::uint32_t inputContext20;   // 20
    std::uint32_t unk24;            // 24
    void*         fxDelegate28;     // 28
};
static_assert(sizeof(IMenu_9abaf0) == 0x30, "IMenu_9abaf0 size");
static_assert(offsetof(IMenu_9abaf0, uiMovie10) == 0x10, "IMenu_9abaf0::uiMovie10 offset");
static_assert(offsetof(IMenu_9abaf0, depthPriority18) == 0x18, "IMenu_9abaf0::depthPriority18 offset");
static_assert(offsetof(IMenu_9abaf0, menuFlags1C) == 0x1C, "IMenu_9abaf0::menuFlags1C offset");
static_assert(offsetof(IMenu_9abaf0, inputContext20) == 0x20, "IMenu_9abaf0::inputContext20 offset");
static_assert(offsetof(IMenu_9abaf0, fxDelegate28) == 0x28, "IMenu_9abaf0::fxDelegate28 offset");

struct MenuEventHandler_9abaf0
{
    // Initializes handler state fields to zero.
    MenuEventHandler_9abaf0() :
        unk08_h(0),
        unk0C_h(0)
    {
    }

    virtual ~MenuEventHandler_9abaf0();  // callee: 0x5822f0

    std::uint32_t unk08_h;  // 08
    std::uint16_t unk0C_h;  // 0C
};
static_assert(sizeof(MenuEventHandler_9abaf0) == 0x10, "MenuEventHandler_9abaf0 size");
static_assert(offsetof(MenuEventHandler_9abaf0, unk08_h) == 0x08, "MenuEventHandler_9abaf0::unk08_h offset");
static_assert(offsetof(MenuEventHandler_9abaf0, unk0C_h) == 0x0C, "MenuEventHandler_9abaf0::unk0C_h offset");

struct EventSink_9abaf0
{
    virtual ~EventSink_9abaf0();  // callee: 0x1afec0
};
static_assert(sizeof(EventSink_9abaf0) == 0x8, "EventSink_9abaf0 size");

struct Tab1_9abaf0
{
    Tab1_9abaf0();   // callee: 0x9a1450
    ~Tab1_9abaf0();  // callee: 0x9a14b0

    std::uint64_t unk00[7];  // 00
};
static_assert(sizeof(Tab1_9abaf0) == 0x38, "Tab1_9abaf0 size");

struct Tab2Base_9abaf0
{
    // Initializes the reference count to one and clears the backing pointer.
    Tab2Base_9abaf0() :
        refCount08(1),
        ptr10(nullptr)
    {
    }

    virtual ~Tab2Base_9abaf0();

    // volatile: updated only with interlocked operations
    volatile long refCount08;  // 08
    std::uint32_t unk0C;       // 0C
    void*         ptr10;       // 10
};
static_assert(sizeof(Tab2Base_9abaf0) == 0x18, "Tab2Base_9abaf0 size");
static_assert(offsetof(Tab2Base_9abaf0, refCount08) == 0x08, "Tab2Base_9abaf0::refCount08 offset");
static_assert(offsetof(Tab2Base_9abaf0, ptr10) == 0x10, "Tab2Base_9abaf0::ptr10 offset");

struct Tab2_9abaf0 : Tab2Base_9abaf0
{
    // Initializes the second journal tab subobject.
    Tab2_9abaf0() {}

    ~Tab2_9abaf0() override;  // callee: 0x9ad2c0
};
static_assert(sizeof(Tab2_9abaf0) == 0x18, "Tab2_9abaf0 size");

struct Tab3_9abaf0
{
    Tab3_9abaf0();   // callee: 0x9a5d20
    ~Tab3_9abaf0();  // callee: 0x9a5e10

    std::uint64_t unk00[7];  // 00
};
static_assert(sizeof(Tab3_9abaf0) == 0x38, "Tab3_9abaf0 size");

struct ScaleformMgr_9abaf0
{
    bool LoadMovie_116fda0(IMenu_9abaf0* a_menu, void** a_movie, const char* a_path, std::uint32_t a_scaleMode, float a_alpha);  // callee: 0x116fda0
};

struct FlagMgr_9abaf0
{
    bool Check_11696e0();  // callee: 0x11696e0
};

struct SceneMgr_9abaf0
{
    void SetMode_98ad10(std::uint32_t a_mode);  // callee: 0x98ad10
};

struct Controls_9abaf0
{
    void AddHandler_95f4b0(MenuEventHandler_9abaf0* a_handler);  // callee: 0x95f4b0
};

struct SysUtil_9abaf0
{
    std::uint64_t unk00;     // 00
    std::uint64_t source08;  // 08
};
static_assert(offsetof(SysUtil_9abaf0, source08) == 0x08, "SysUtil_9abaf0::source08 offset");

struct BlurMgr_9abaf0
{
    void IncrementBlurCount_98ca60();  // callee: 0x98ca60
};

extern ScaleformMgr_9abaf0* g_scaleformMgr_369b060;
extern FlagMgr_9abaf0*      g_flagMgr_219e5c0;
extern SceneMgr_9abaf0*     g_sceneMgr_3230a00;
extern Controls_9abaf0*     g_controls_31dfd78;
extern BlurMgr_9abaf0*      g_blurMgr_3230018;
extern const char           g_menuPath_1989e40[];
extern const char           g_soundName_1989e50[];

void            RegisterTab_9ad7b0(void* a_tab, void** a_movie, void** a_delegate);  // callee: 0x9ad7b0
void            PlaySound_935090(const char* a_name);                                // callee: 0x935090
SysUtil_9abaf0* GetSysUtil_1598ef0();                                                // callee: 0x1598ef0
void            AddSink_1b5440(void* a_source, EventSink_9abaf0* a_sink);            // callee: 0x1b5440

struct Menu_9abaf0 : IMenu_9abaf0, MenuEventHandler_9abaf0, EventSink_9abaf0
{
    Menu_9abaf0();  // compared: 0x9abaf0

    Tab1_9abaf0   tab48;  // 48
    Tab2_9abaf0   tab80;  // 80
    Tab3_9abaf0   tab98;  // 98
    void*         unkD0;  // D0
    void*         unkD8;  // D8
    std::uint16_t unkE0;  // E0
};
static_assert(offsetof(Menu_9abaf0, tab48) == 0x48, "Menu_9abaf0::tab48 offset");
static_assert(offsetof(Menu_9abaf0, tab80) == 0x80, "Menu_9abaf0::tab80 offset");
static_assert(offsetof(Menu_9abaf0, tab98) == 0x98, "Menu_9abaf0::tab98 offset");
static_assert(offsetof(Menu_9abaf0, unkD0) == 0xD0, "Menu_9abaf0::unkD0 offset");
static_assert(offsetof(Menu_9abaf0, unkD8) == 0xD8, "Menu_9abaf0::unkD8 offset");
static_assert(offsetof(Menu_9abaf0, unkE0) == 0xE0, "Menu_9abaf0::unkE0 offset");
