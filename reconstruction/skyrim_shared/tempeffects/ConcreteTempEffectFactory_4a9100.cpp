// Source exposure: mixed (the pinned image listing and its run-time type information; through ConcreteTempEffectFactory.h, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; the registration follows the merged BSTempEffect_4a9dd0.h
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4a9100 ConcreteTempEffectFactory<BSTempEffect, TEMP_EFFECT_TYPE::kDefault>::Create
// CI hash: 0x4a9100 ?Create@?$ConcreteTempEffectFactory@VBSTempEffect@@$06@@UEAAPEAVBSTempEffect@@XZ
// 0x4a9190 ConcreteTempEffectFactory<BSTempEffect, TEMP_EFFECT_TYPE::kDefault>::`scalar deleting destructor'
// CI hash: 0x4a9190 ??_G?$ConcreteTempEffectFactory@VBSTempEffect@@$06@@UEAAPEAXI@Z
// 0x4a9200 ConcreteTempEffectFactory<BSTempEffect, TEMP_EFFECT_TYPE::kWeaponBlood>::Create
// CI hash: 0x4a9200 ?Create@?$ConcreteTempEffectFactory@VBSTempEffect@@$00@@UEAAPEAVBSTempEffect@@XZ
// 0x4a9290 ConcreteTempEffectFactory<BSTempEffect, TEMP_EFFECT_TYPE::kWeaponBlood>::`scalar deleting destructor'
// CI hash: 0x4a9290 ??_G?$ConcreteTempEffectFactory@VBSTempEffect@@$00@@UEAAPEAXI@Z
// 0x4a9300 ConcreteTempEffectFactory<BSTempEffect, TEMP_EFFECT_TYPE::kDecal>::Create
// CI hash: 0x4a9300 ?Create@?$ConcreteTempEffectFactory@VBSTempEffect@@$01@@UEAAPEAVBSTempEffect@@XZ
// 0x4a9390 ConcreteTempEffectFactory<BSTempEffect, TEMP_EFFECT_TYPE::kDecal>::`scalar deleting destructor'
// CI hash: 0x4a9390 ??_G?$ConcreteTempEffectFactory@VBSTempEffect@@$01@@UEAAPEAXI@Z
// 0x4a9400 ConcreteTempEffectFactory<BSTempEffect, TEMP_EFFECT_TYPE::kGeometryDecal>::Create
// CI hash: 0x4a9400 ?Create@?$ConcreteTempEffectFactory@VBSTempEffect@@$02@@UEAAPEAVBSTempEffect@@XZ
// 0x4a9490 ConcreteTempEffectFactory<BSTempEffect, TEMP_EFFECT_TYPE::kGeometryDecal>::`scalar deleting destructor'
// CI hash: 0x4a9490 ??_G?$ConcreteTempEffectFactory@VBSTempEffect@@$02@@UEAAPEAXI@Z
// 0x4a9500 ConcreteTempEffectFactory<BSTempEffect, TEMP_EFFECT_TYPE::kParticle>::Create
// CI hash: 0x4a9500 ?Create@?$ConcreteTempEffectFactory@VBSTempEffect@@$03@@UEAAPEAVBSTempEffect@@XZ
// 0x4a9590 ConcreteTempEffectFactory<BSTempEffect, TEMP_EFFECT_TYPE::kParticle>::`scalar deleting destructor'
// CI hash: 0x4a9590 ??_G?$ConcreteTempEffectFactory@VBSTempEffect@@$03@@UEAAPEAXI@Z
// 0x4a9600 ConcreteTempEffectFactory<BSTempEffect, TEMP_EFFECT_TYPE::kDebris>::Create
// CI hash: 0x4a9600 ?Create@?$ConcreteTempEffectFactory@VBSTempEffect@@$04@@UEAAPEAVBSTempEffect@@XZ
// 0x4a9690 ConcreteTempEffectFactory<BSTempEffect, TEMP_EFFECT_TYPE::kDebris>::`scalar deleting destructor'
// CI hash: 0x4a9690 ??_G?$ConcreteTempEffectFactory@VBSTempEffect@@$04@@UEAAPEAXI@Z
// The CrashLogger PDB names the destructors after the same instances.
// Adapted bodies: none
#include "ConcreteTempEffectFactory_4a9100.h"

// Each instance creates its effects and clears its table slot when it is destroyed.
template class ConcreteTempEffectFactory<BSTempEffect, TEMP_EFFECT_TYPE::kDefault>;
template class ConcreteTempEffectFactory<BSTempEffect, TEMP_EFFECT_TYPE::kWeaponBlood>;
template class ConcreteTempEffectFactory<BSTempEffect, TEMP_EFFECT_TYPE::kDecal>;
template class ConcreteTempEffectFactory<BSTempEffect, TEMP_EFFECT_TYPE::kGeometryDecal>;
template class ConcreteTempEffectFactory<BSTempEffect, TEMP_EFFECT_TYPE::kParticle>;
template class ConcreteTempEffectFactory<BSTempEffect, TEMP_EFFECT_TYPE::kDebris>;
