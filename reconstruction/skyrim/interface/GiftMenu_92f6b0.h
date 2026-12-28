// Source exposure: mixed (the pinned image listing, its strings and its run-time type information; CommonLibSSE-NG declarations and names through skyrim/interface/CallbackProcessor.h, skyrim/interface/IMenu.h, skyrim/interface/MessageBoxMenu_991e00.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing, after the merged ContainerMenu::Accept (0x910e90, skyrim/interface/ContainerMenu_910e90.cpp); CommonLibSSE-NG names the class and Accept.
// GiftMenu: EXE_RTTI; declares only the functions the registering function names
// g_playSoundName184ce08, g_updateItem3DName196f488, g_requestItemCardInfoName196f498, g_closeMenuName196f4b0, g_itemSelectName196f4c0, g_disabledItemSelectName1971b18, g_startMouseRotationName196f4e8, g_stopMouseRotationName196f500, g_zoomItemModelName196f518, g_quantitySliderOpenName196f528: GUESS(low) STANDIN; named after the texts
// Function92ff80: GUESS(low) STANDIN; no merged header declares these addresses; each is registered as a callback, so it is declared to take the FxDelegateArgs the processor hands over
// Function92f9b0, Function92fb00, Function92fd70, Function905d20, Function92fd90: GUESS(low) STANDIN; names of the merged units of these addresses, which declare them over other parameters or not in a header; each is registered as a callback, so it is declared to take the FxDelegateArgs the processor hands over
// GiftMenu::Function92fa10, GiftMenu::Function92fb30, Obj905d10, Obj905d10::Function905d10: GUESS(low) STANDIN; names of the merged units of these addresses, declared here as the callbacks the processor takes
// MessageBoxMenu, MessageBoxMenu::PlayMenuSound: from skyrim/interface/MessageBoxMenu_991e00.h, labelled there
// CallbackProcessor, CallbackProcessor::Process, FxDelegateArgs, a_params: from skyrim/interface/CallbackProcessor.h, labelled there
// IMenu: from skyrim/interface/IMenu.h, labelled there
// GiftMenu::Accept, a_processor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: the registering function follows ContainerMenu::Accept.
#pragma once

#include "CallbackProcessor.h"
#include "IMenu.h"
#include "MessageBoxMenu_991e00.h"

// The names the movie uses, declared only.
extern const char g_playSoundName184ce08[];  // data at 0x184ce08
extern const char g_updateItem3DName196f488[];  // data at 0x196f488
extern const char g_requestItemCardInfoName196f498[];  // data at 0x196f498
extern const char g_closeMenuName196f4b0[];  // data at 0x196f4b0
extern const char g_itemSelectName196f4c0[];  // data at 0x196f4c0
extern const char g_disabledItemSelectName1971b18[];  // data at 0x1971b18
extern const char g_startMouseRotationName196f4e8[];  // data at 0x196f4e8
extern const char g_stopMouseRotationName196f500[];  // data at 0x196f500
extern const char g_zoomItemModelName196f518[];  // data at 0x196f518
extern const char g_quantitySliderOpenName196f528[];  // data at 0x196f528

class Obj905d10
{
public:
    static void Function905d10(const FxDelegateArgs& a_params);  // callee at 0x905d10
};

class GiftMenu : public IMenu
{
public:
    // Registers the functions the movie of this menu calls.
    void Accept(CallbackProcessor* a_processor) override;  // 01, compared: 0x92f6b0

    // Functions that the movie calls through the processor.
    static void Function92fa10(const FxDelegateArgs& a_params);  // callee at 0x92fa10
    static void Function92fb30(const FxDelegateArgs& a_params);  // callee at 0x92fb30
};

// Functions that the movie calls through the processor.
void Function92f9b0(const FxDelegateArgs& a_params);  // callee at 0x92f9b0
void Function92fb00(const FxDelegateArgs& a_params);  // callee at 0x92fb00
void Function92fd70(const FxDelegateArgs& a_params);  // callee at 0x92fd70
void Function905d20(const FxDelegateArgs& a_params);  // callee at 0x905d20
void Function92fd90(const FxDelegateArgs& a_params);  // callee at 0x92fd90
void Function92ff80(const FxDelegateArgs& a_params);  // callee at 0x92ff80
