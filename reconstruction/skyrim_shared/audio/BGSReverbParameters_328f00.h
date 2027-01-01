// Source exposure: mixed (community declarations, fo4-private sibling source and the pinned image listing).
// Code origin: declarations for the sibling adaptation credited below.
// BGSReverbParameters::DoGetReverbDelay: SIBLING(fo4-private@1b765c70, author-permission); adapted to target observations.
// Sibling source: fo4-private@1b765c70 src/Shared/TESForms/Gameplay/BGSReverbParameters.cpp:262
// BGSReverbParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT); declarations adapted from include/RE/B/BGSReverbParameters.h, include/RE/B/BSIReverbType.h and include/RE/T/TESForm.h.
// Uncredited names: GUESS(low); signatures are tentative.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, BaseFormComponent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once
#include "../forms/TESForm_333dd0.h"

class BSIReverbType { public:
 virtual int DoGetRoomLevel() const = 0; virtual int DoGetRoomHFLevel() const = 0;
 virtual float DoGetDecayTime() const = 0; virtual float DoGetDecayHFRatio() const = 0;
 virtual int DoGetReflectionLevel() const = 0; virtual float DoGetReflectionDelay() const = 0;
 virtual int DoGetReverbLevel() const = 0; virtual float DoGetReverbDelay() const = 0;
 virtual float DoGetDiffusion() const = 0; virtual float DoGetDensity() const = 0; virtual float DoGetHFReference() const = 0;
};
class BGSReverbParameters : public TESForm, public BSIReverbType { public:
 struct ReverbParams { unsigned short decayTime, hfReference; signed char roomFilter, roomHFFilter, reflections, reverb, decayHFRatio, reflectionDelay; unsigned char reverbDelay, diffusionPct, densityPct, pad; } data;
 float DoGetReverbDelay() const override;
};
