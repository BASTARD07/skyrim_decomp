// Source exposure: mixed (the image's RTTI and strings; community declarations and CrashLogger PDB names through skyrim/interface/IMenu.h, FxDelegateArgs_924f20.h, GFxValue_918c30.h and unmapped/support/Inventory3DManager_93d7b0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing; Function901a30 is the model, and Function911ac0, Function92fd90 and Function944b60 repeat its body for other menus.
// Adapted bodies: Function911ac0, Function92fd90 and Function944b60, after Function901a30 of this unit.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x901a30 Function901a30
// CI hash: 0x901a30 ?Function901a30@@YAXAEBVFxDelegateArgs@@@Z
// 0x911ac0 Function911ac0
// CI hash: 0x911ac0 ?Function911ac0@@YAXAEBVFxDelegateArgs@@@Z
// 0x92fd90 Function92fd90
// CI hash: 0x92fd90 ?Function92fd90@@YAXAEBVFxDelegateArgs@@@Z
// 0x944b60 Function944b60
// CI hash: 0x944b60 ?Function944b60@@YAXAEBVFxDelegateArgs@@@Z
#include "FreeFunction_901a30.h"

// Script callback that the function at 0x901060 of the BarterMenu registers: the movie asks for a step of the zoom (-1 back, 1 closer);
// when the item model changes its zoom, the movie is told to fade the menu.
void Function901a30(const FxDelegateArgs& a_callArgs)
{
    IMenu* menu = static_cast<IMenu*>(a_callArgs.GetHandler());
    const GFxValue direction(a_callArgs[0]._value.number);
    if ((direction == GFxValue(-1.0) && g_inventory3DManager->zoomDistance == 0.0f && g_inventory3DManager->zoomProgress == 1.0f &&
            g_inventory3DManager->ToggleItemZoom()) ||
        (direction == GFxValue(1.0) && g_inventory3DManager->zoomDistance == 0.0f && g_inventory3DManager->zoomProgress == 0.0f &&
            g_inventory3DManager->ToggleItemZoom())) {
        FxResponseArgs<0> responseArgs;
        Function117a9d0(menu->uiMovie._ptr, "ToggleMenuFade", responseArgs);
    }
}

// Script callback that the function at 0x910e90 of the ContainerMenu registers: the movie asks for a step of the zoom (-1 back, 1 closer);
// when the item model changes its zoom, the movie is told to fade the menu.
void Function911ac0(const FxDelegateArgs& a_callArgs)
{
    IMenu* menu = static_cast<IMenu*>(a_callArgs.GetHandler());
    const GFxValue direction(a_callArgs[0]._value.number);
    if ((direction == GFxValue(-1.0) && g_inventory3DManager->zoomDistance == 0.0f && g_inventory3DManager->zoomProgress == 1.0f &&
            g_inventory3DManager->ToggleItemZoom()) ||
        (direction == GFxValue(1.0) && g_inventory3DManager->zoomDistance == 0.0f && g_inventory3DManager->zoomProgress == 0.0f &&
            g_inventory3DManager->ToggleItemZoom())) {
        FxResponseArgs<0> responseArgs;
        Function117a9d0(menu->uiMovie._ptr, "ToggleMenuFade", responseArgs);
    }
}

// Script callback that the function at 0x92f6b0 of the GiftMenu registers: the movie asks for a step of the zoom (-1 back, 1 closer);
// when the item model changes its zoom, the movie is told to fade the menu.
void Function92fd90(const FxDelegateArgs& a_callArgs)
{
    IMenu* menu = static_cast<IMenu*>(a_callArgs.GetHandler());
    const GFxValue direction(a_callArgs[0]._value.number);
    if ((direction == GFxValue(-1.0) && g_inventory3DManager->zoomDistance == 0.0f && g_inventory3DManager->zoomProgress == 1.0f &&
            g_inventory3DManager->ToggleItemZoom()) ||
        (direction == GFxValue(1.0) && g_inventory3DManager->zoomDistance == 0.0f && g_inventory3DManager->zoomProgress == 0.0f &&
            g_inventory3DManager->ToggleItemZoom())) {
        FxResponseArgs<0> responseArgs;
        Function117a9d0(menu->uiMovie._ptr, "ToggleMenuFade", responseArgs);
    }
}

// Script callback that the function at 0x943850 of the InventoryMenu registers: the movie asks for a step of the zoom (-1 back, 1 closer);
// when the item model changes its zoom, the movie is told to fade the menu.
void Function944b60(const FxDelegateArgs& a_callArgs)
{
    IMenu* menu = static_cast<IMenu*>(a_callArgs.GetHandler());
    const GFxValue direction(a_callArgs[0]._value.number);
    if ((direction == GFxValue(-1.0) && g_inventory3DManager->zoomDistance == 0.0f && g_inventory3DManager->zoomProgress == 1.0f &&
            g_inventory3DManager->ToggleItemZoom()) ||
        (direction == GFxValue(1.0) && g_inventory3DManager->zoomDistance == 0.0f && g_inventory3DManager->zoomProgress == 0.0f &&
            g_inventory3DManager->ToggleItemZoom())) {
        FxResponseArgs<0> responseArgs;
        Function117a9d0(menu->uiMovie._ptr, "ToggleMenuFade", responseArgs);
    }
}
