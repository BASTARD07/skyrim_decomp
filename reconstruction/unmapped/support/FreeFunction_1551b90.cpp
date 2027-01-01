// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned SkyrimSE 1.7.104 binary.
// SPDX-License-Identifier: CC0-1.0
// 0x1551b90 Function1551b90
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "FreeFunction_1551b90.h"

// guess: configures shader parameters and target textures for a depth-of-field effect.
void Function1551b90(Effect1551b90* self)
{
    EffectManager1551b90* mgr = gManager1551b90;
    EffectData1551b90* data = mgr->unkB8;
    uint32_t flags = static_cast<uint32_t>(data->unk4C);
    float f44 = data->unk44;
    float f48 = data->unk48;
    float f40 = data->unk40;
    uint32_t mode = flags & 3U;

    RendererData1551b90* renderer = gRenderer1551b90;
    float r160 = renderer->unk160;
    float r164 = renderer->unk164;

    float nearEnabled = (mode == 0U || mode == 1U) ? 1.0f : 0.0f;
    float farEnabled = (mode == 0U || mode == 2U) ? 1.0f : 0.0f;
    float flag4Enabled = ((flags & 4U) > 0U) ? 1.0f : 0.0f;

    void* tex = mgr->unk28[(mode == 2U) ? 51 : 47];
    if (2 >= self->unk22)
    {
        self->unk22 = 3;
        if (tex)
        {
            self->unk24++;
        }
    }
    else
    {
        void* prev = self->unk18[2];
        if (tex)
        {
            if (!prev)
            {
                self->unk24++;
            }
        }
        else if (prev)
        {
            self->unk24--;
        }
    }
    self->unk18[2] = tex;

    EffectParam1551b90* param = self->unk30->unk20;
    SetShaderParam1551b90(param, 4U, gParam4_1551b90.x, gParam4_1551b90.y, gParam4_1551b90.z, gParam4_1551b90.w);
    SetShaderParam1551b90(param, 5U, gParam5_1551b90.x, gParam5_1551b90.y, gParam5_1551b90.z, 0.0f);
    SetShaderParam1551b90(param, 6U, f48, f44, r160, r164);
    SetShaderParam1551b90(param, 7U, f40, nearEnabled, farEnabled, flag4Enabled);

    uint32_t blurRadius = (flags >> 3) & 0xFU;
    if (blurRadius == 0U)
    {
        blurRadius = 3U;
    }
    gBlurRadius1551b90 = static_cast<float>(blurRadius);
    SetEffectTarget1551b90(self, 1U, gManager1551b90->unk28[blurRadius + 8U], 0U, 2U);
}
