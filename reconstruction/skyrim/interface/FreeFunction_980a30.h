// Source exposure: mixed (the pinned image listing; gamebryo/nimain/NiPoint3_8fcd50.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiMatrix3, NiMatrix3::SetCol: from gamebryo/nimain/NiPoint3_8fcd50.h, labelled there
// SetSkillRotations_980a30: GUESS(low); only the constructor of StatsMenu at 0x975ff0 calls it
// g_rotationOneHanded_32586f0, g_rotationTwoHanded_3258718, g_rotationArchery_3258740, g_rotationBlock_3258768, g_rotationSmithing_3258790, g_rotationHeavyArmor_32587b8, g_rotationLightArmor_32587e0, g_rotationPickpocket_3258808, g_rotationLockpicking_3258830, g_rotationSneak_3258858, g_rotationAlchemy_3258880, g_rotationSpeech_32588a8, g_rotationAlteration_32588d0, g_rotationConjuration_32588f8, g_rotationDestruction_3258920, g_rotationIllusion_3258948, g_rotationRestoration_3258970, g_rotationEnchanting_3258998: GUESS(low); the function at 0x976a50 picks each one by the name of the skill
#pragma once

#include "../../gamebryo/nimain/NiPoint3_8fcd50.h"

// One rotation for the stars of each skill in the skills menu.
extern NiMatrix3 g_rotationOneHanded_32586f0;  // data at 0x32586f0
extern NiMatrix3 g_rotationTwoHanded_3258718;  // data at 0x3258718
extern NiMatrix3 g_rotationArchery_3258740;  // data at 0x3258740
extern NiMatrix3 g_rotationBlock_3258768;  // data at 0x3258768
extern NiMatrix3 g_rotationSmithing_3258790;  // data at 0x3258790
extern NiMatrix3 g_rotationHeavyArmor_32587b8;  // data at 0x32587b8
extern NiMatrix3 g_rotationLightArmor_32587e0;  // data at 0x32587e0
extern NiMatrix3 g_rotationPickpocket_3258808;  // data at 0x3258808
extern NiMatrix3 g_rotationLockpicking_3258830;  // data at 0x3258830
extern NiMatrix3 g_rotationSneak_3258858;  // data at 0x3258858
extern NiMatrix3 g_rotationAlchemy_3258880;  // data at 0x3258880
extern NiMatrix3 g_rotationSpeech_32588a8;  // data at 0x32588a8
extern NiMatrix3 g_rotationAlteration_32588d0;  // data at 0x32588d0
extern NiMatrix3 g_rotationConjuration_32588f8;  // data at 0x32588f8
extern NiMatrix3 g_rotationDestruction_3258920;  // data at 0x3258920
extern NiMatrix3 g_rotationIllusion_3258948;  // data at 0x3258948
extern NiMatrix3 g_rotationRestoration_3258970;  // data at 0x3258970
extern NiMatrix3 g_rotationEnchanting_3258998;  // data at 0x3258998

// Sets the rotation of each skill in the skills menu.
void SetSkillRotations_980a30();  // compared: 0x980a30
