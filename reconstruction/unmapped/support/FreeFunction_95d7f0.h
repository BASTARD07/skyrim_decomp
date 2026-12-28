// Source exposure: mixed (the pinned image listing and its run-time type information; through unmapped/support/FreeFunction_95da80.h and unmapped/support/FreeFunction_5b5470.h, community declarations of bscore/MemoryManager.h, labelled there).
// Code origin: original reconstruction from the pinned image listing, on the declarations of the included headers, which carry their own labels and licence lines.
// SPDX-License-Identifier: CC0-1.0
// DLCPurchased, OpenVisitCreationClubCallback, BNetUnavailable, OpenMarketplaceCallback: EXE_RTTI
// ShowCannotChangeLoadOrder_95d7f0, ShowVisitCreationClub_95d310, g_messageBox3258210, g_button20abc90, g_button20abca8: GUESS(low)
// g_messageBox3258218: from unmapped/support/FreeFunction_95da80.h, labelled there
// MessageBoxData_5b5470, MessageCallback_5b5470, QueueMessageBox_5b5470, Add, bodyText, buttons, callback, unk38, unk48: from unmapped/support/FreeFunction_5b5470.h, labelled there
#pragma once

#include "FreeFunction_95da80.h"

namespace BNetUnavailable
{
// Hears of the buttons in the box that offers the marketplace.
struct OpenMarketplaceCallback : public MessageCallback_5b5470
{
    // Holds nothing of its own to set.
    OpenMarketplaceCallback() {}
    ~OpenMarketplaceCallback() override;  // callee at 0x95e6d0
};
}  // namespace BNetUnavailable

namespace DLCPurchased
{
// Hears of the button in the box that tells where creations are downloaded.
struct OpenVisitCreationClubCallback : public MessageCallback_5b5470
{
    // Holds nothing of its own to set.
    OpenVisitCreationClubCallback() {}
    ~OpenVisitCreationClubCallback() override;  // callee at 0x95e700
};
}  // namespace DLCPurchased

// The box of the purchased content that is up, or null.
extern MessageBoxData_5b5470* g_messageBox3258210;  // 0x3258210

// The texts of the two buttons.
extern const char* g_button20abc90;  // 0x20abc90
extern const char* g_button20abca8;  // 0x20abca8

// Offers the marketplace when the load order cannot be changed without a connection, unless a box is up.
void ShowCannotChangeLoadOrder_95d7f0();  // compared: 0x95d7f0

// Tells where purchased creations are downloaded.
void ShowVisitCreationClub_95d310();  // compared: 0x95d310
