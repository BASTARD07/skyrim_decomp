// Source exposure: mixed (community declarations; symbol names of sibling builds; sibling sources; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited siblings; offsets, types and the two maps from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2ba000 TESObjectCELL::UpdateEmittance
// Adapted bodies: TESObjectCELL::UpdateEmittance from TESObjectCELL::UpdateManagedNodes (momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_e_f4.cpp:261
// TESObjectCELL::UpdateEmittance: GUESS(low)
#include "TESObjectCELL_2ba000.h"

// Keeps the emittance of the loaded cell up to date: first the colours that the sources give, then those of the lights that follow a source.
void TESObjectCELL::UpdateEmittance(float /*a_time*/)
{
    NiTMapItem<TESForm*, ObjectRefHandle>* sourceItem = loadedData->emittanceSourceRefMap.GetFirst();
    while (sourceItem) {
        TESForm*        source;
        ObjectRefHandle handle;
        loadedData->emittanceSourceRefMap.GetNext(sourceItem, source, handle);
        if (source) {
            switch (source->formType) {
            case kRegionForm:
            {
                TESRegion*  region = static_cast<TESRegion*>(source);
                TESWeather* weather = GetRegionWeather(region);
                if (!weather) {
                    weather = GetDefaultWeather();
                }
                if (weather) {
                    Sky*             sky = Sky::GetSingleton();
                    Sky::COLOR_BLEND blend;
                    std::int32_t     time1;
                    std::int32_t     time2;
                    sky->FillColorBlend(blend, weather, 1.0f, time1, time2);
                    sky->FillColorBlendColors(blend, weather, weather, TESWeather::kEffectLighting, time1, time2);
                    SetColorWithFlash(sky, region->emittanceColor, blend);
                }
                break;
            }
            case kLightForm:
            {
                TESObjectLIGH* light = static_cast<TESObjectLIGH*>(source);
                UnpackColor(light->lightData.color, light->emittanceColor);
                break;
            }
            }
        }
    }

    NiTMapItem<ObjectRefHandle, NiAVObject*>* lightItem = loadedData->emittanceLightRefMap.GetFirst();
    while (lightItem) {
        ObjectRefHandle handle;
        NiAVObject*     node;
        loadedData->emittanceLightRefMap.GetNext(lightItem, handle, node);
        ObjectRefHandlePtr ref(handle);
        if (node && ref) {
            NiColor  color = g_white20cee50;
            TESForm* source = ref->GetEmittanceSource();
            if (!source) {
                source = g_playerRegionState21a36f0->region;
            }
            if (source) {
                switch (source->formType) {
                case kRegionForm:
                {
                    TESWeather* weather = GetRegionWeather(static_cast<TESRegion*>(source));
                    if (!weather) {
                        weather = GetDefaultWeather();
                    }
                    if (weather) {
                        Sky*             sky = Sky::GetSingleton();
                        Sky::COLOR_BLEND blend;
                        std::int32_t     time1;
                        std::int32_t     time2;
                        sky->FillColorBlend(blend, weather, 1.0f, time1, time2);
                        sky->FillColorBlendColors(blend, weather, nullptr, TESWeather::kEffectLighting, time1, time2);
                        SetColorWithFlash(sky, color, blend);
                    }
                    break;
                }
                case kLightForm:
                    UnpackColor(static_cast<TESObjectLIGH*>(source)->lightData.color, color);
                    break;
                }
            }
            if (ref->GetObjectReference()->formType == kLightForm) {
                ModulateColor(static_cast<TESObjectLIGH*>(ref->GetObjectReference())->lightData.color, color);
                REFR_LIGHT* light = ref->GetLight();
                if (light && light->light) {
                    light->light->diffuse = color;
                }
            }
        }
    }

    UpdateAllRefsLoaded();
}
