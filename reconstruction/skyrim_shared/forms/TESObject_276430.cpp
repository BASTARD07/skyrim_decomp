// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included headers, labelled there).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140323bb0.cpp:280
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140320000_3_o2.cpp:1457 (the names of the scaled models)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x276430 TESObject::LoadGraphics
// Adapted bodies: TESObject::LoadGraphics from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140323bb0.cpp:280 (CC0-1.0)
#include "TESObject_276430.h"

// Loads the model of the object as the reference needs it: at its scale and with the material on top.
NiAVObject* TESObject::LoadGraphics(TESObjectREFR* a_ref)
{
    constexpr std::uint32_t kModelContext = 0x67;
    AutoMemContext          context(kModelContext);
    const char* const       fileName = GetModelFileName(a_ref);
    NiAVObject*             graphics = nullptr;
    ModelHandle             model;
    if (!g_showMarkers20b6148 && a_ref && GetBaseObject(a_ref) && GetBaseObject(a_ref)->IsMarker() && GetBaseObject(a_ref)->formType != FormType::Light) {
        FindLoadedModelfc93d0(fileName, model);
        graphics = new BSFadeNode;
        SetAppCulled(graphics, !g_showMarkerNodes20b6130);
    } else {
        const std::uint32_t lodMult = Function1aa120(this);
        bool                hasMaterial = false;
        bool                singlePass = false;
        bool                isSnow = false;
        float               thresholdAngle = 0.0f;
        const BSMaterialObject* material = nullptr;
        const TESForm* const    base = a_ref ? GetBaseObject(a_ref) : nullptr;
        if (base && base->formType == FormType::Static) {
            const TESObjectSTAT* const object = static_cast<const TESObjectSTAT*>(base);
            hasMaterial = object->data.materialObj != nullptr;
            material = object->data.materialObj;
            if (material) {
                isSnow = material->directionalData.flags != 0;
            }
            thresholdAngle = object->data.materialThresholdAngle;
            // NOTE: original: the material is tested once more beside the flag, as in f4g_140323bb0.cpp
            if (hasMaterial && material) {
                singlePass = material->directionalData.singlePass != 0;
            }
        }
        if (a_ref) {
            if (a_ref->GetScale() != 1.0f) {
                char scaledName[kMaxFileName];
                FormatModelScaleKey(a_ref, scaledName);
                if (hasMaterial) {
                    char materialName[kMaxFileName];
                    GetScaledDirectionalMaterialFilename(a_ref, materialName, singlePass);
                    if (FindLoadedModelfc93d0(materialName, model)) {
                        ++g_scaledModelsShared31a54c4;
                        graphics = model.entry->data;
                    }
                } else if (FindLoadedModelfc93d0(scaledName, model)) {
                    graphics = model.entry->data;
                    ++g_scaledModelsShared31a54c4;
                }
            } else if (hasMaterial) {
                char materialName[kMaxFileName];
                GetDirectionalMaterialFilename(a_ref, materialName, singlePass);
                if (FindLoadedModelfc93d0(materialName, model)) {
                    graphics = model.entry->data;
                }
            }
            if (hasMaterial && !singlePass && graphics) {
                NiTransform transform;
                GetTransform2eee20(a_ref, transform);
                Function1533d80(graphics, transform, material, thresholdAngle);
            }
        }
        if (!graphics) {
            const DBTraits::ArgsType args(lodMult);
            if (RequestModel2(fileName, model, args) == kNoError && model.entry) {
                graphics = model.entry->data;
            }
        }
        if (isSnow && singlePass && graphics && graphics->AsGeometry()) {
            BSShaderProperty* const property = static_cast<BSGeometry*>(graphics)->shaderProperty;
            if (property) {
                property->SetFlags(BSShaderProperty::EShaderPropertyFlag8::kSnow, true);
            }
        }
    }
    if (a_ref) {
        Function279200(a_ref, model);
    }
    return graphics;
}
