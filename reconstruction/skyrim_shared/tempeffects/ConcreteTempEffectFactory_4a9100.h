// Source exposure: mixed (the pinned image listing and its run-time type information; through ConcreteTempEffectFactory.h, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; the registration follows the merged BSTempEffect_4a9dd0.h
// SPDX-License-Identifier: CC0-1.0
// ConcreteTempEffectFactory: EXE_RTTI
#pragma once

#include "ConcreteTempEffectFactory.h"

extern template class ConcreteTempEffectFactory<BSTempEffect, TEMP_EFFECT_TYPE::kDefault>;
extern template class ConcreteTempEffectFactory<BSTempEffect, TEMP_EFFECT_TYPE::kWeaponBlood>;
extern template class ConcreteTempEffectFactory<BSTempEffect, TEMP_EFFECT_TYPE::kDecal>;
extern template class ConcreteTempEffectFactory<BSTempEffect, TEMP_EFFECT_TYPE::kGeometryDecal>;
extern template class ConcreteTempEffectFactory<BSTempEffect, TEMP_EFFECT_TYPE::kParticle>;
extern template class ConcreteTempEffectFactory<BSTempEffect, TEMP_EFFECT_TYPE::kDebris>;
