// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 sibling decompilation; community headers; CrashLogger PDB names; merged units of this project)
// Code origin: the shape follows the Fallout 4 sibling body named below; the part about the tints of the player comes from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405b0000_3_f5_mbsscraparray-bstarrayheap-bstarray.cpp:282
// 0x3be3c0 TESNPC::SwitchRace
// Adapted bodies: TESNPC::SwitchRace, after the sibling body named above; TESRace::GetTintAsset, after TESRace::sub_14036C5A0 in the merged skyrim/interface/RaceSexMenu_96d6d0.h
#include "TESNPC_3be3c0.h"

namespace
{
    // The room that a list of head parts starts with.
    constexpr std::uint32_t kHeadPartRoom = 0x20;
}

// Gives the character another race, or its own one back when none is given. The head parts and, for the player, the skin tone follow.
bool TESNPC::SwitchRace(TESRace* apRace)
{
    TESRace* const oldRace = race;
    const bool     isPlayer = formID == kPlayerFormID;
    if (!apRace) {
        apRace = originalRace;
    }
    if (!apRace || apRace == oldRace) {
        return false;
    }

    SetAlternateHeadPartList(nullptr, 0);
    if (g_player3230778 && isPlayer) {
        g_player3230778->tintLists.Function73f430(nullptr);
        if (g_player3230778->tintLists.Function73f650()->size > 0) {
            NiColor skin;
            const TintMask* const mask = (*g_player3230778->tintLists.Function73f650())[0];
            Function3bfe40(skin, mask, true, false);
        }
    }

    if (originalRace == apRace) {
        race = apRace;
        RemoveChange(ChangeFlags::kRace);
        originalRace = nullptr;
    } else if (apRace->GetFlag(TESRace::kOverrideHeadPartListBit) || apRace->GetFlag(TESRace::kOverlayHeadPartListBit)) {
        BSScrapArray<BGSHeadPart*> flattenedParts(kHeadPartRoom);
        std::uint32_t              typeMask = 0;
        {
            const MergeHeadPartsFunctor     functor{ flattenedParts, typeMask };
            const TESRace::FaceRelatedData* face = apRace->faceRelatedData[IsFemale()];
            if (face && face->headParts) {
                for (BGSHeadPart* const part : *face->headParts) {
                    if (functor(part) != BSContainer::ForEachResult::kContinue) {
                        break;
                    }
                }
            }
            if (apRace->GetFlag(TESRace::kOverlayHeadPartListBit)) {
                ForEachHeadPart(functor);
            }
        }

        race = apRace;
        AddChange(ChangeFlags::kRace);
        BGSHeadPart** copiedParts = nullptr;
        std::uint32_t partCount = 0;
        if (flattenedParts.size) {
            CopyHeadPartsFrom(static_cast<BGSHeadPart**>(flattenedParts.data), flattenedParts.size, copiedParts, partCount);
        }
        BGSHeadPart** const parts = copiedParts;
        SetAlternateHeadPartList(parts, partCount);
        if (parts) {
            delete[] parts;
        }

        if (g_player3230778 && isPlayer && apRace->Function3e89d0() && g_player3230778->tintLists.Function73f650()->size != 0) {
            BSTArray<TintMask*> masks;
            Function43cc90(*g_player3230778->tintLists.Function73f650(), masks);
            TintMask* const  skinMask = masks[0];
            TintAsset* const skinAsset = apRace->GetTintAsset(IsFemale(), TintMask::kSkinTone, 0);
            if (skinMask && skinAsset) {
                skinMask->texture = &skinAsset->file;
                skinMask->color = skinAsset->presetDefault->color.value;
                skinMask->alpha = skinAsset->GetDefaultAlpha();
                NiColor skin;
                g_player3230778->GetActorBase()->Function3bfe40(skin, skinMask, true, false);
            }
            g_player3230778->tintLists.Function73f430(&masks);
        }
        if (!originalRace) {
            originalRace = oldRace;
        }
        if (isPlayer && !g_player3230778->charGenRace) {
            g_player3230778->charGenRace = originalRace;
        }
    } else {
        race = apRace;
        AddChange(ChangeFlags::kRace);
        if (!isPlayer || apRace != g_player3230778->charGenRace) {
            BSScrapArray<BGSHeadPart*> flattenedParts(kHeadPartRoom);
            GenerateFlattenedHeadPartArray(flattenedParts);
            BGSHeadPart** parts = nullptr;
            std::uint32_t partCount = 0;
            if (flattenedParts.size) {
                CopyHeadPartsFrom(static_cast<BGSHeadPart**>(flattenedParts.data), flattenedParts.size, parts, partCount);
            }
            SetAlternateHeadPartList(parts, partCount);
        }
        AddChange(ChangeFlags::kFace);
        if (!originalRace) {
            originalRace = oldRace;
        }
        if (isPlayer && !g_player3230778->charGenRace) {
            g_player3230778->charGenRace = originalRace;
        }
    }

    if (height == 0.0f) {
        height = 1.0f;
    }
    attackDataForm.SetAttackData(race->attackDataForm.attackDataMap);
    return true;
}
