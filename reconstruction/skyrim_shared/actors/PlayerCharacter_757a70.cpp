// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; merged units; the run-time type information of the image; Fallout 4 sibling bodies named by the origin check only; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x757a70 PlayerCharacter::UpdateCrosshairs
// Adapted bodies: none
#include "PlayerCharacter_757a70.h"

// Tells the HUD what the crosshair points at, with the text for it, or that it points at nothing.
void PlayerCharacter::UpdateCrosshairs()
{
    AutoMemContext context(kHudContext);

    const CrosshairPickData* const pickData = g_crosshairPickData31e0b70;
    ObjectRefHandle                handle = pickData->target;
    bool                           isGrab = false;
    if (handle == g_invalidHandle219e55c && !(pickData->grabPickRef == g_invalidHandle219e55c)) {
        handle = pickData->grabPickRef;
        isGrab = true;
    }

    ObjectRefPtr ref(handle);
    if (ref && !IsOnMount() && g_playerControls31a5698->Function7ae170() && g_player3230778->unkB04 != 1) {
        AutoMemContext messageContext(kHudContext);
        HUDData* const message = static_cast<HUDData*>(g_uiMessageQueue21a05c0->CreateUIMessageData(g_interfaceStrings21a05c8->hudData));
        if (message) {
            String757a70 activateText;
            float        isForbidden = 0.0f;
            HandleEntryPoint38cff0(kFilterActivation, g_player3230778.get(), ref.get(), &isForbidden);
            if (isForbidden == 0.0f && (!IsBitSet(ref->formFlags, kNeedsActorFlag) || ToActor(ref.get())) &&
                ref->data.objectReference->GetActivateText(ref.get(), activateText, true)) {
                String757a70 label;
                HandleEntryPoint38cff0(kSetActivateLabel, g_player3230778.get(), ref.get(), &label);
                if (isGrab) {
                    message->text.Set(ref->GetDisplayFullName());
                } else {
                    message->text.Set(label.GetLength() != 0 ? label.QString() : activateText.QString());
                }
                message->show = true;
                message->crossHairRef = handle;
            } else {
                message->show = false;
                message->text.Set(g_emptyText1b58020);
                message->crossHairRef = ObjectRefHandle(nullptr);
            }
            message->type = isGrab ? HUDData::Type::kActivateNoLabel : HUDData::Type::kActivate;
            g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->hudMenu, UI_MESSAGE_TYPE::kUpdate, message);
        }
    } else {
        SendHUDMessage::SetCrosshairTarget(false, g_emptyText1b58020, ObjectRefHandle(nullptr), false);
    }
}
