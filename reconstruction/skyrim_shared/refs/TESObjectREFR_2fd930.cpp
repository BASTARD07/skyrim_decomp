// Source exposure: mixed (community, CrashLogger and sibling sources via project headers, pinned image).
// Code origin: sequence handling from the pinned image, followed by the recorded graph and biped update.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2fd930 TESObjectREFR::Function2fd930
// Adapted bodies: frame construction and worn object iteration from unmapped/support/TESObjectREFR_2fdeb0.cpp at 6f9a478862.
#include "TESObjectREFR_2fd930.h"

// Stop completed sequences, then update the graph and the animation of each worn item.
void TESObjectREFR::Function2fd930(float a_delta)
{
    const bool disabled = IsDisabled();
    if (IsDeleted() || disabled) {
        return;
    }
    if (TESObjectREFR::Get3D2()) {
        if (baseObject->formType == kLight) {
            Slot55();
        }
        NiPointer<NiAVObject> scene(TESObjectREFR::Get3D2());
        auto* controller = static_cast<NiTimeController*>(scene->controllers);
        auto* manager = controller ? controller->AsNiControllerManager() : nullptr;
        if (manager && manager->IsActive()) {
            std::uint32_t remaining = 0;
            for (std::uint32_t i = 0; i < manager->sequenceArray._freeIdx; ++i) {
                auto* sequence = manager->sequenceArray._data[i].get();
                if (sequence && sequence->state != NiControllerSequence::kInactive) {
                    if (Function2205f0(sequence, this)) {
                        Function2ef4f0(sequence);
                        sequence->Deactivate(0.0f, false);
                        Function2dfa00(sequence->name.value);
                        Function1d99b0(sequence);
                    } else {
                        ++remaining;
                    }
                }
            }
            if (remaining == 0) {
                manager->flags &= ~NiTimeController::kActive;
            }
        }
    }
    Function2fdd30();
    AutoMemContext context(0x3A);
    BSAnimationUpdateData data(a_delta);
    data.unk2A = QueryUpdateFlag();
    ModifyAnimationUpdateData(data);
    UpdateAnimationGraphManager(data);
    data.updateFunctor = nullptr;
    data.unkFunctionPtr = nullptr;
    const auto& biped = GetBiped2();
    if (biped.pointee) {
        UpdateAnimationBIPObjectVisitor visitor(&data);
        auto* worn = biped.pointee;
        bool keepGoing = true;
        for (std::uint32_t i = 0; i < BipedAnim::kObjectCount && keepGoing; ++i) {
            keepGoing = visitor(&worn->objects[i]);
        }
    }
}
