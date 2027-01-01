// Source exposure: mixed (community declarations; CrashLogger PDB names; symbol names of sibling builds; sibling sources; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x2bc790 TESObjectCELL::GetDataDirectionalAmbientColors
// Adapted bodies: none
// TESObjectCELL::GetDataDirectionalAmbientColors: SYMBOLS(tesv-2013-map)
#include "TESObjectCELL_2bc790.h"

// Without light data of its own a cell is black. An interior that takes its ambient light from a template leaves the work to the sky.
void TESObjectCELL::GetDataDirectionalAmbientColors(NiColor (&a_colors)[3][2], NiColor& a_specular, float& a_fresnel)
{
    using Colors = BGSDirectionalAmbientLightingColors;

    if (IsInteriorCell() && cellData.interior) {
        if ((cellData.interior->lightingTemplateInheritanceFlags & INTERIOR_DATA::kAmbientColor) && lightingTemplate) {
            g_tes32303b8->sky->GetDirectionalAmbientColorsFromTemplate(lightingTemplate, nullptr, 0.0f, a_colors, a_specular, a_fresnel);
        } else {
            const Colors& data = cellData.interior->directionalAmbientLightingColors;
            for (std::uint32_t i = 0; i < Colors::kColorCount; ++i) {
                NiColor& color = i == Colors::kSpecular ? a_specular : a_colors[i / 2][i % 2];
                UnpackColor(data.GetColor(static_cast<Colors::ColorIndex>(i)), color);
            }
            a_fresnel = data.fresnelPower;
        }
    } else {
        a_colors[0][0] = a_colors[0][1] = a_colors[1][0] = a_colors[1][1] = a_colors[2][0] = a_colors[2][1] = g_color331d6f0;
        a_specular = g_color331d6f0;
        a_fresnel = 1.0f;
    }
}
