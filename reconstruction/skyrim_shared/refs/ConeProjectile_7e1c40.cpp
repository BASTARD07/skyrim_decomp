// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7e1c40 ConeProjectile::WriteToSaveGame_140735780
// Adapted bodies: none
#include "ConeProjectile_7e1c40.h"

void ConeProjectile::WriteToSaveGame_140735780(BGSSaveGameBuffer* a_buf)
{
    BaseSaveGame(a_buf);
    a_buf->SaveDataEndian(&unk1E0, sizeof(unk1E0), sizeof(unk1E0), 0);
    a_buf->SaveDataEndian(&unk1E8, sizeof(unk1E8), sizeof(unk1E8), 0);
    a_buf->SaveDataEndian(&unk1EC, sizeof(unk1EC), sizeof(unk1EC), 0);
    a_buf->SaveDataEndian(&unk1E4, sizeof(unk1E4), sizeof(unk1E4), 0);
    a_buf->SaveDataEndian(unk1F0, sizeof(unk1F0), sizeof(unk1F0[0]), 0);
}
