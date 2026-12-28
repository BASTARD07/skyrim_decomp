// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and FO4 PDB name through bscore/MemoryManager.h and unmapped/support/FreeFunction_5b5470.h; unmapped/support/FreeFunction_10c1d0.h and unmapped/support/FreeFunction_10c240.h for the bounded copy callees).
// Code origin: String_5b5470::Set is adapted from the merged String_610d20::Set (reconstruction/unmapped/support/FreeFunction_610d20.h); everything else is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x95da80 ShowLoadingNetwork_95da80
// 0x95dd00 ShowModsNotMounted_95dd00
// 0x6064d0 ShowWaitingForData_6064d0
// CI hash: 0x95da80 ?ShowLoadingNetwork_95da80@@YAXXZ
// CI hash: 0x95dd00 ?ShowModsNotMounted_95dd00@@YAXXZ
// CI hash: 0x6064d0 ?ShowWaitingForData_6064d0@@YAXXZ
// Adapted bodies: String_5b5470::Set, from the merged String_610d20::Set (reconstruction/unmapped/support/FreeFunction_610d20.h).
#include "FreeFunction_95da80.h"

// Shows the box for the network that is still loading, unless a box is up.
void ShowLoadingNetwork_95da80()
{
    if (!g_messageBox3258218) {
        g_messageBox3258218 = new MessageBoxData_5b5470();
        // literal: OBSERVED; length folded. A key of the interface's translation files; the extern const char form was tried and does not match, as the length is then not known where the text is set.
        g_messageBox3258218->bodyText = "$LoadingNetwork";
        g_messageBox3258218->buttons.Add(g_button20abcc0);
        g_messageBox3258218->unk38 = 0x19;
        g_messageBox3258218->callback = new BNetUnavailable::OpenConnectingToNetworkCallback();
        g_messageBox3258218->unk48 = 0x0A;
        QueueMessageBox_5b5470(g_messageBox3258218);
    }
}

// Shows the box for mods that are not mounted, unless a box is up.
void ShowModsNotMounted_95dd00()
{
    if (!g_messageBox3258218) {
        g_messageBox3258218 = new MessageBoxData_5b5470();
        // literal: OBSERVED; length folded. A key of the interface's translation files; the extern const char form was tried and does not match, as the length is then not known where the text is set.
        g_messageBox3258218->bodyText = "$ModsNotMounted";
        g_messageBox3258218->buttons.Add(g_button20abcc0);
        g_messageBox3258218->unk38 = 0x19;
        g_messageBox3258218->callback = new BNetUnavailable::ModsNotMountedCallback();
        g_messageBox3258218->unk48 = 0x0A;
        QueueMessageBox_5b5470(g_messageBox3258218);
    }
}

// Shows the box without a button that stands while the game waits for data.
void ShowWaitingForData_6064d0()
{
    g_messageBox32207b0 = new MessageBoxData_5b5470();
    // literal: OBSERVED; length folded. A key of the interface's translation files; the extern const char form was tried and does not match, as the length is then not known where the text is set.
    g_messageBox32207b0->bodyText = "$Waiting for data...";
    g_messageBox32207b0->unk38 = 0x19;
    g_messageBox32207b0->callback = new doDownloads::waitingCallback();
    g_messageBox32207b0->unk48 = 0x0A;
    QueueMessageBox_5b5470(g_messageBox32207b0);
}
