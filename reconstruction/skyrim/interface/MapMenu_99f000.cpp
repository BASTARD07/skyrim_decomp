// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing; merged project headers for the menu, movie, handle and memory-context models).
// Code origin: original reconstruction from the pinned image listing; the map menu, movie, interface strings and message queue models follow the merged unit skyrim/interface/MapMenu_99d000.h, and the handle smart pointer follows skyrim_shared/refs/BSPointerHandleLookup.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x99f000 MapMenu::Unk_00
// CI hash: 0x99f000 ?Unk_00@MapMenu@@UEAAXXZ

#include "MapMenu_99f000.h"

// Opens the map side of the menu. The third base, IMapCameraCallbacks, is the only base that
// declares this virtual, so the compiler lays out the body for a pointer to that base.
void MapMenu::Unk_00()
{
    ShowCursor();

    unk30585 = true;
    unk30586 = true;
    unk30587 = false;
    TutorialMenu::Function987240(0xFB);

    // If the camera root is the player, an interior or the special flag goes straight to the local map.
    if (cameraRootRef.handle == g_playerHandle3230774.handle &&
        (g_player3230778->IsInInteriorOrOutsideWorld() || g_mapMenuFlag3258c10 != 0)) {
        Function99e640(true);
        return;
    }

    // Otherwise the camera root is held by a smart pointer; if it is in the same cell as the player,
    // the local map is shown.
    if (g_player3230778->IsInInteriorOrOutsideWorld()) {
        BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> root(cameraRootRef);
        if (root) {
            TESObjectCELL* const parentCell = root->parentCell;
            if (parentCell == g_player3230778->parentCell) {
                Function99e640(true);
                Function9943e0(&localMapMenu, &root);
            }
        }
    }
}
