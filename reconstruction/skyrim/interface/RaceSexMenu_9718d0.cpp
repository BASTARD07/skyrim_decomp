// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9718d0 RaceSexMenu::ChangeName
// Adapted bodies: GFxValue::~GFxValue and IsManaged follow the merged bsscaleform/GFxValue.h and the FxResponseArgsList constructor the merged unmapped/support/Owner9725e0.cpp of this project; GArrayDataBase::~GArrayDataBase follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h (MIT).
#include "RaceSexMenu_9718d0.h"

// Gives the player's character a new name and tells the movie and everyone who listens for it.
void RaceSexMenu::ChangeName(const char* a_name)
{
    if (a_name) {
        g_player3230778->GetActorBase()->fullNameForm.SetFullName(a_name);
        unk1A1 = true;
        g_player3230778->GetActorBase()->AddChange(TESNPC::ChangeFlags::kFullName);

        FxResponseArgsList args;
        args.Add(GFxValue(a_name));
        FxDelegate::Invoke(uiMovie.get(), g_setNameMethod197ee80, args);

        GetEventSource<Event_9742a0>()->SendEvent(Event_9742a0{ g_player3230778->GetReferenceName() });
        Function96b7d0();
    }
}
