// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the listing and community declarations, except TESObjectREFR::GetParentCell, which follows CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x99f000 MapMenu::Unk_00
// Adapted bodies: TESObjectREFR::GetParentCell, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/T/TESObjectREFR.h (MIT)
#include "MapMenu_99f000.h"

#include "../../bscore/AutoMemContext.h"

// guess: gives the map its cursor and tutorial once the camera has settled, then opens the local map when the marker is near the player.
void MapMenu::Unk_00()
{
    {
        AutoMemContext context(kMenuContext);
        ShowCursor();
        g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->cursorMenu, UI_MESSAGE_TYPE::kShow, nullptr);
    }
    unk30585 = true;
    unk30586 = true;
    unk30587 = false;
    TutorialMenu::OpenTutorialMenu(DEFAULT_OBJECT::kMapTutorial);
    if (cameraRootRef.handle == gTargetHandle3230774 && (g_player3230778->IsInInteriorOrOutsideWorld() || g_flag3258c10)) {
        Function99e640(true);
    } else if (g_player3230778->IsInInteriorOrOutsideWorld()) {
        BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> reference(cameraRootRef);
        if (reference && reference->GetParentCell() == g_player3230778->GetParentCell()) {
            Function99e640(true);
            localMapMenu.Function9943e0(reference);
        }
    }
}
