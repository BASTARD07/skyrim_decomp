// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the public Fallout 4 sibling decompilation; solved units of this project; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x965e80 MistMenu::Function965e80
// Adapted bodies: none in this file
#include "MistMenu_965e80.h"

// Puts the loaded model on the load screen: picks the image space, places, turns and scales the model for the shape of
// the screen, and hands it to the menu scene. The logo keeps its own material and scale; any other model is cloned
// without its scabbard.
bool MistMenu::Function965e80(float a_scale, NiPoint3 a_rotation, NiPoint3 a_translation, const char* a_text)
{
    logoShaderProperty = nullptr;
    loadScreenModel = nullptr;

    const bool isLoaded = loadScreenDBHandle._entry && loadScreenDBHandle._entry->IsReady() && loadScreenDBHandle._entry->data;
    if (isLoaded) {
        const float aspect = static_cast<float>(g_iSizeW20d02b0.data.i) / static_cast<float>(g_iSizeH20d02c8.data.i);
        const float correction = kDesignAspect / aspect;
        if (aspect > kDesignAspect) {
            a_translation.x *= correction;
            a_translation.y *= correction;
            a_translation.z *= correction;
        }

        NiQuaternion halfTurn;
        halfTurn.FromEulerAnglesXYZ(0.0f, 0.0f, kPi);
        halfTurn.ToRotation(loadScreenDBHandle._entry->data->local.rotate);
        SetImageSpace(static_cast<BGSImageSpace*>(BGSDefaultObjectManager::GetSingleton()->GetObject(kLoadScreenImageSpace)));
        loadScreenDBHandle._entry->data->local.translate = a_translation + NiPoint3(g_fUIAltLogoModel_TranslateX_G20bb488.GetFloat(), g_fUIAltLogoModel_TranslateY_G20bb4a0.GetFloat(), g_fUIAltLogoModel_TranslateZ_G20bb4b8.GetFloat());

        if (g_string3258450.value == g_string3258448.value) {
            NiAVObject* const child = static_cast<NiNode*>(loadScreenDBHandle._entry->data.get())->children.GetAt(0).get();
            if (child && child->AsGeometry()) {
                logoShaderProperty = child->AsGeometry()->shaderProperty.get();
                if (logoShaderProperty) {
                    logoShaderProperty->SetMaterial(logoShaderProperty->material, true);
                }
            }
            if (g_bUserClosesLoadingMenu20bb410.data.b) {
                g_flag3257fe0 = true;
            }
            a_scale = g_fUIMistMenu_DefaultLogoNIFScale20bb710.GetFloat();
        } else {
            static_cast<BSFadeNode*>(loadScreenDBHandle._entry->data.get())->FindScabbardNode();
            loadScreenModel = loadScreenDBHandle._entry->data->AsFadeNode();
            if (loadScreenModel) {
                BSFadeNode* const clone = static_cast<BSFadeNode*>(loadScreenModel->Clone());
                loadScreenModel = clone;
                loadScreenDBHandle._entry->data = NiPointer<NiAVObject>(clone);
                loadScreenModel->flags &= ~NiAVObject::kIgnoreFade;
                loadScreenModel->currentFade = 0.0f;
            }
            if (g_bUserClosesLoadingMenu20bb410.data.b) {
                g_flag3257fe0 = false;
            }
        }

        NiAVObject* const        model = loadScreenDBHandle._entry->data.get();
        const BSInvMarker* const marker = static_cast<BSInvMarker*>(model->GetExtraDataByName(g_invMarkerName332fe68));
        NiMatrix3                base = model->local.rotate;
        if (marker) {
            base.SetEulerAnglesXYZ(marker->rotationX * kMarkerUnit, marker->rotationY * kMarkerUnit, marker->rotationZ * kMarkerUnit);
        }
        NiMatrix3 rotation;
        rotation.SetEulerAnglesXYZ(a_rotation.x, a_rotation.y, a_rotation.z);
        rotation = base * rotation;
        model->SetRotate(rotation);
        if (aspect > kDesignAspect) {
            a_scale *= correction;
        }
        model->local.scale = std::fabs(a_scale);

        g_uiSceneManager3230a00->AttachChild(model);
        NiUpdateData updateData;
        model->UpdateObjectUpwards(updateData);
        model->RecalculateWorldTransform();
        model->UpdateCollisionObject(true);
        Function224420(mistModel.get());
    }

    // The merged menu code gives the model this name when it wants no model; the scene is then set up without one.
    if (isLoaded || g_string3258450.value == ClassTypeLeaf545380::QClassType().value) {
        InitLoadScreen3D(g_string3258450.value == g_string3258448.value ? g_defaultText20bb730 : a_text);
        g_flag3258428 = false;
    }
    return isLoaded;
}
