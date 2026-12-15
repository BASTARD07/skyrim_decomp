// Source exposure: mixed (community declarations: CommonLibSSE-NG and the Address Library database; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FxDelegateArgs, _responseID, _handler, _movieView, _args, _numArgs, GFxValue, _objectInterface, _type, _value, kNumber, kTypeMask, IsNumber, GetNumber: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDefaultObjectManager::GetLeftHandEquip, BGSDefaultObjectManager::GetRightHandEquip: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GFxValue.h, for GFxValue::IsNumber and GetNumber (found by a similarity scan after drafting; nothing was adapted from it)
// MagicMenu, MagicMenu::OnSetEquipHand, MagicMenu::ApplyEquipHand, MagicMenu::unk60, handPick, callArgs, kRightHandPick, kLeftHandPick, BGSDefaultObjectManager, BGSEquipSlot, FxDelegateHandler: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSEquipSlot;

class BGSDefaultObjectManager
{
public:
    static BGSEquipSlot* GetLeftHandEquip();
    static BGSEquipSlot* GetRightHandEquip();
};

class GFxValue
{
public:
    static constexpr std::uint32_t kNumber = 3;
    static constexpr std::uint32_t kTypeMask = 0x8F;

    bool IsNumber() const { return (_type & kTypeMask) == kNumber; }
    double GetNumber() const { return _value; }

    void* _objectInterface;  // 00
    std::uint32_t _type;  // 08
    double _value;  // 10
};
static_assert(0x18 == sizeof(GFxValue), "one script value");

class FxDelegateHandler
{
};

class FxDelegateArgs
{
public:
    GFxValue _responseID;  // 00
    FxDelegateHandler* _handler;  // 18
    void* _movieView;  // 20
    const GFxValue* _args;  // 28
    std::uint32_t _numArgs;  // 30
};

class MagicMenu : public FxDelegateHandler
{
public:
    // The script passes the hand to equip into: zero for the right hand, one for the left.
    static constexpr double kRightHandPick = 0.0;
    static constexpr double kLeftHandPick = 1.0;

    // Script callback: picks the equip slot named by the first argument; with no usable argument, no slot.
    static void OnSetEquipHand(const FxDelegateArgs& callArgs);  // compared: 0x953450

    void ApplyEquipHand(BGSEquipSlot* handSlot);

    std::uint8_t unk00[0x60];  // 00
    std::uint8_t unk60;  // 60
};
static_assert(offsetof(MagicMenu, unk60) == 0x60, "MagicMenu::unk60 offset");
