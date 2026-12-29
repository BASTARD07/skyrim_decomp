// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x21dae0 BipedAnim::Function21dae0
// Adapted bodies: none
// kFirstVariant, kSecondVariant: GUESS(low)
#include "BipedAnim_21dae0.h"

// What is added to the slot of a body part for each of its two other forms.
constexpr std::uint16_t kFirstVariant = 100;
constexpr std::uint16_t kSecondVariant = 200;

// Shows or hides the dismember parts of a skin that fills one biped slot, then re-checks slots that share its addon.
void BipedAnim::Function21dae0(NiAVObject*, BSDismemberSkinInstance* a_skin, std::int32_t a_slot, bool a_checkRace)
{
    if (!a_skin) {
        return;
    }
    const std::uint32_t count = a_skin->numPartitions;
    const BSDismemberSkinInstanceData* partitions = a_skin->partitions;

    ObjectRefPtr actor(actorRef);
    TESRace* race = nullptr;
    if (actor) {
        race = static_cast<TESNPC*>(actor->baseObject)->race;
    }

    for (std::uint32_t i = 0; i < count; ++i) {
        bool visible = false;
        const std::uint16_t slot = partitions[i].slot;
        std::uint16_t part = slot;
        if (slot >= kFirstPartSlot + kFirstVariant && slot <= kLastPartSlot + kFirstVariant) {
            part = slot - kFirstVariant;
        } else if (slot >= kFirstPartSlot + kSecondVariant && slot <= kLastPartSlot + kSecondVariant) {
            part = slot - kSecondVariant;
        }
        if (part >= kFirstPartSlot && part <= kLastPartSlot) {
            if (a_checkRace && race && !race->FillsBipedSlot(part - kFirstPartSlot)) {
                // NOTE: original stores false again here although visible starts false; the reason is not known
                visible = false;
            } else if (part == static_cast<std::uint16_t>(a_slot + kFirstPartSlot)) {
                visible = true;
            } else if (objects[part - kFirstPartSlot].part && objects[a_slot].part) {
                const char* name = objects[a_slot].part->GetModel();
                const char* otherName = objects[part - kFirstPartSlot].part->GetModel();
                if (_stricmp(otherName, name) == 0) {
                    visible = true;
                }
            }
        }
        if (slot >= kFirstVariant && actor && static_cast<Actor*>(actor.get())->IsLimbGone(1)) {
            visible = false;
        }
        a_skin->UpdateDismemberPartion(slot, visible);
    }

    if (race && race->data.hairObject == a_slot) {
        for (std::int32_t i = 0; i < 32; ++i) {
            if (i != a_slot && objects[i].addon == objects[a_slot].addon) {
                ObjectRefPtr wearer(actorRef);
                if (wearer && wearer->baseObject && wearer->baseObject->formType == FormType::NPC) {
                    NiPointer<NiRefObject> object;
                    static_cast<TESNPC*>(wearer->baseObject)->Function3c3ec0(object);
                    Function21df20(this, object.get(), i);
                }
            }
        }
    }
}
