// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations reduced to the accessed state
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicMenu, IMenu, GPtr, GFxValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicMenu::~MagicMenu: GUESS(high)
// Inventory3DManager, readyForRender, InventoryManager, MenuState, FinishMagicMenu, PopMenuHUD, ReleaseMenuObject, objectInterface, type, value, root, controlsReady, itemList, itemCard, bottomBar: GUESS(low); storage names invented for the measured offsets
// kInventoryModeMenuName: GUESS(low) STANDIN
// UIBlurManager, UIBlurManager::DecrementBlurCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); in skyrim/interface/UIBlurManager.h
// g_uiBlurManagerInstance: GUESS(low); through skyrim/interface/UIBlurManager.h
#pragma once

#include "UIBlurManager.h"

extern const char kInventoryModeMenuName[];

#include <cstddef>
#include <cstdint>
#include "IMenu.h"

class Inventory3DManager
{
public:
    std::uint8_t unk00[0x161];    // 00
    bool         readyForRender;  // 161
};
static_assert(offsetof(Inventory3DManager, readyForRender) == 0x161, "render flag offset");
extern Inventory3DManager* InventoryManager;

extern void* MenuState;
void FinishMagicMenu(void* a_state, bool a_flag);
void PopMenuHUD(const char* a_text);
void ReleaseMenuObject(void* a_object, void* a_this, void* a_value);

inline bool TestManaged(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

struct GFxValue
{
    void*         objectInterface;  // 00
    std::uint32_t type;             // 08
    void*         value;            // 10

    ~GFxValue()
    {
        if (TestManaged(type, 6)) {
            ReleaseMenuObject(objectInterface, this, value);
            objectInterface = nullptr;
        }
    }
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");

class MagicMenu : public IMenu
{
public:
    ~MagicMenu() override;

    void*    itemList;       // 30
    void*    itemCard;       // 38
    void*    bottomBar;      // 40
    GFxValue root;           // 48
    bool     controlsReady;  // 60
};
static_assert(sizeof(MagicMenu) == 0x68, "MagicMenu size");
static_assert(offsetof(MagicMenu, root) == 0x48, "root offset");
