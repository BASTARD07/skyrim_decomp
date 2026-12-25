// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; merged units of this project; the pinned image listing).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x323b80 BGSMessage::InitItemImpl
// Adapted bodies: BGSMessage::InitItemImpl from BGSMessage::InitItem of the cited sibling
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsmessage.cpp:47
#include "BGSMessage_323b80.h"

// Turns the stored ids of the icon and the quest into forms and sets up the conditions of the buttons.
void BGSMessage::InitItemImpl()
{
    if (IsFormInitialized(this)) {
        return;
    }

    std::uint32_t formID = iconFormID;
    if (formID != 0) {
        AddFormCompileIndex(formID, GetFormFile(this, -1));
        icon = dynamic_cast<BGSMenuIcon*>(LookupFormByID(formID));
    }

    formID = ownerQuestFormID;
    if (formID != 0) {
        AddFormCompileIndex(formID, GetFormFile(this, -1));
        ownerQuest = dynamic_cast<TESQuest*>(LookupFormByID(formID));
    }

    BSSimpleList<MESSAGEBOX_BUTTON*>* buttonList = GetButtonList();
    while (buttonList && !buttonList->IsEmpty()) {
        MESSAGEBOX_BUTTON* button = buttonList->GetItem();
        buttonList = buttonList->GetNext();
        button->conditions.InitItem(this);
        // NOTE: original; the sibling reports the errors of the conditions at this point, here only the switching is left.
        SkipErrorReport();
    }

    SetFormInitialized(this, true);
}
