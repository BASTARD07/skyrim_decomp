// Source exposure: mixed (Fallout 4 sibling; community declarations; CrashLogger PDB names; the image's run-time type information; merged units of this project; the pinned image listing; through the included headers, the sources named there).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405bb9c0.cpp:433
// Adapted bodies: TESNPC::LoadGame, from the file above (CC0-1.0)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// it, oldHeadParts: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// bodyTint, changed, count, female, hasFaceData, hasHeadData, index, newHeadParts, newRace, numMorphs, numParts, oldHairColor, part, resetFlags, skills: GUESS(low)
// 0x3c7b10 TESNPC::LoadGame
#include "TESNPC_3c7b10.h"

// Takes the saved changes of an actor base from a save: skills, class, race, face, sex and outfits; then has rebuilt what they touch.
void TESNPC::LoadGame(BGSLoadFormBuffer* a_buf)
{
    TESActorBase::LoadGame(a_buf);

    if (a_buf->QChangeFlag(kNPCSkillsBit)) {
        SavedSkills skills;
        a_buf->LoadDataEndian(&skills, sizeof(skills), 1);
        playerSkills = skills;
        unk241 = skills.unk30;
    }
    if (a_buf->QChangeFlag(kClassBit)) {
        a_buf->LoadForm(npcClass);
    }

    std::uint8_t resetFlags = 0;
    if (a_buf->QFlag(BGSLoadFormBuffer::kResetBit)) {
        resetFlags |= kResetAll;
    }

    TESRace* newRace = nullptr;
    if (a_buf->QChangeFlag(kRaceBit)) {
        a_buf->LoadForm(newRace);
        if (newRace != race) {
            Function3c8e10(0, 0);
            resetFlags |= kResetAll;
        } else {
            newRace = nullptr;
        }
        a_buf->LoadForm(originalRace);
    }
    if (height == 0.0f) {
        height = 1.0f;
    }

    if (a_buf->QChangeFlag(kFaceBit)) {
        BGSColorForm* const oldHairColor = GetHairColor();
        bool                hasHeadData = false;
        a_buf->LoadData(hasHeadData);
        if (hasHeadData) {
            if (!headRelatedData) {
                headRelatedData = new HeadRelatedData;
            }
            a_buf->LoadForm(headRelatedData->hairColor);
            std::uint32_t bodyTint = 0;
            a_buf->LoadData(bodyTint);
            bodyTintColor.red = RedOf(bodyTint);
            bodyTintColor.green = GreenOf(bodyTint);
            bodyTintColor.blue = BlueOf(bodyTint);
            a_buf->LoadForm(headRelatedData->faceDetails);
        }

        HeadPartArray oldHeadParts(numHeadParts);
        for (std::uint32_t i = 0; i < numHeadParts; ++i) {
            oldHeadParts.AddAsRun(headParts[i]);
        }
        Function3c5850();

        HeadPartArray       newHeadParts;
        const std::uint32_t count = a_buf->LoadVariableSizedValue();
        newHeadParts.SetSize(count);
        for (std::uint32_t i = 0; i < count; ++i) {
            a_buf->LoadForm(newHeadParts[i]);
        }

        bool changed = false;
        for (BSTArrayIterator<BGSHeadPart*> it = newHeadParts.begin(), last = newHeadParts.end(); it != last; ++it) {
            BGSHeadPart* const part = *it;
            if (part) {
                const std::uint32_t index = Find(oldHeadParts, part);
                if (index == HeadPartArray::kNotFound) {
                    changed = true;
                    break;
                }
                RemoveFast(oldHeadParts, index, 1);
            }
        }
        if (newHeadParts._size != 0) {
            // NOTE: original: the array is sized by a count of one byte but filled by the full count; more than 255 parts do not fit.
            numHeadParts = static_cast<std::uint8_t>(newHeadParts._size);
            headParts = new BGSHeadPart*[numHeadParts];
            for (std::uint32_t i = 0; i < newHeadParts._size; ++i) {
                headParts[i] = newHeadParts[i];
            }
        }
        if (changed || oldHeadParts._size != 0 || (headRelatedData && oldHairColor != headRelatedData->hairColor)) {
            resetFlags |= kResetHead;
        }

        bool hasFaceData = false;
        a_buf->LoadData(hasFaceData);
        if (hasFaceData) {
            if (faceData == &g_defaultFaceData209c9d0 || !faceData) {
                faceData = new FaceData;
            }
            std::uint32_t numMorphs = 0;
            std::uint32_t numParts = 0;
            a_buf->LoadData(numMorphs);
            for (std::uint32_t i = 0; i < numMorphs; ++i) {
                a_buf->LoadData(faceData->morphs[i]);
            }
            a_buf->LoadData(numParts);
            for (std::uint32_t i = 0; i < numParts; ++i) {
                a_buf->LoadData(faceData->parts[i]);
            }
        }
    }

    if (a_buf->QChangeFlag(kGenderBit)) {
        bool female = false;
        a_buf->LoadData(female);
        if (IsFemale() != female) {
            SetActorBaseFlag(ACTOR_BASE_DATA::kFemale, female, true);
            resetFlags |= kResetAll;
        }
    }

    if (newRace) {
        if (newRace->QFlag(TESRace::kOverrideHeadPartListBit) || newRace->QFlag(TESRace::kOverlayHeadPartListBit)) {
            SwitchRace(newRace);
        } else {
            if (race && race->attackDataMap == attackDataMap) {
                SetAttackData(newRace->attackDataMap);
            }
            race = newRace;
        }
    }
    if (a_buf->QChangeFlag(kDefaultOutfitBit)) {
        a_buf->LoadForm(defaultOutfit);
    }
    if (a_buf->QChangeFlag(kSleepOutfitBit)) {
        a_buf->LoadForm(sleepOutfit);
    }
    if (resetFlags & kResetHead) {
        Function3c14a0();
    }
    if (resetFlags) {
        Function3b06b0(resetFlags);
    }
}
