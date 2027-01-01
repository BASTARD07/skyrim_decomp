// Source exposure: mixed (the pinned image listing; gamebryo/nimain/NiPoint3_8fcd50.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x980a30 SetSkillRotations_980a30
// CI hash: 0x980a30 ?SetSkillRotations_980a30@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_980a30.h"

// Sets the rotation of each skill in the skills menu, column by column.
void SetSkillRotations_980a30()
{
    g_rotationRestoration_3258970.SetCol(0, -0.643133f, 0.764146f, 0.049583f);
    g_rotationRestoration_3258970.SetCol(1, 0.03243f, -0.037512f, 0.998768f);
    g_rotationRestoration_3258970.SetCol(2, 0.765066f, 0.643949f, -0.000656f);

    g_rotationAlteration_32588d0.SetCol(0, -0.343084f, 0.937992f, 0.049583f);
    g_rotationAlteration_32588d0.SetCol(1, 0.017648f, -0.04634f, 0.998766f);
    g_rotationAlteration_32588d0.SetCol(2, 0.939136f, 0.343537f, -0.000656f);

    g_rotationEnchanting_3258998.SetCol(0, -0.001506f, 0.998765f, 0.049582f);
    g_rotationEnchanting_3258998.SetCol(1, 0.000731f, -0.049581f, 0.998764f);
    g_rotationEnchanting_3258998.SetCol(2, 0.999995f, 0.00154f, -0.000656f);

    g_rotationSmithing_3258790.SetCol(0, 0.340184f, 0.939043f, 0.049582f);
    g_rotationSmithing_3258790.SetCol(1, -0.016271f, -0.046841f, 0.998763f);
    g_rotationSmithing_3258790.SetCol(2, 0.94021f, -0.340572f, -0.000656f);

    g_rotationHeavyArmor_32587b8.SetCol(0, 0.640873f, 0.766033f, 0.049582f);
    g_rotationHeavyArmor_32587b8.SetCol(1, -0.031312f, -0.03845f, 0.998763f);
    g_rotationHeavyArmor_32587b8.SetCol(2, 0.766997f, -0.641637f, -0.000656f);

    g_rotationBlock_3258768.SetCol(0, 0.864219f, 0.500647f, 0.049582f);
    g_rotationBlock_3258768.SetCol(1, -0.042574f, -0.025422f, 0.998763f);
    g_rotationBlock_3258768.SetCol(2, 0.501292f, -0.865266f, -0.000656f);

    g_rotationTwoHanded_3258718.SetCol(0, 0.983303f, 0.175025f, 0.049582f);
    g_rotationTwoHanded_3258718.SetCol(1, -0.0487f, -0.009335f, 0.998763f);
    g_rotationTwoHanded_3258718.SetCol(2, 0.175273f, -0.984508f, -0.000656f);

    g_rotationOneHanded_32586f0.SetCol(0, 0.983883f, -0.171732f, 0.049582f);
    g_rotationOneHanded_32586f0.SetCol(1, -0.048956f, 0.007879f, 0.998762f);
    g_rotationOneHanded_32586f0.SetCol(2, -0.171911f, -0.9851f, -0.000656f);

    g_rotationArchery_3258740.SetCol(0, 0.86581f, -0.497883f, 0.049582f);
    g_rotationArchery_3258740.SetCol(1, -0.043309f, 0.024148f, 0.99876f);
    g_rotationArchery_3258740.SetCol(2, -0.498468f, -0.866893f, -0.000656f);

    g_rotationLightArmor_32587e0.SetCol(0, 0.64324f, -0.764038f, 0.049582f);
    g_rotationLightArmor_32587e0.SetCol(1, -0.032435f, 0.037507f, 0.998758f);
    g_rotationLightArmor_32587e0.SetCol(2, -0.764958f, -0.644058f, -0.000656f);

    g_rotationSneak_3258858.SetCol(0, 0.343056f, -0.937988f, 0.049582f);
    g_rotationSneak_3258858.SetCol(1, -0.017647f, 0.04634f, 0.998756f);
    g_rotationSneak_3258858.SetCol(2, -0.939133f, -0.343509f, -0.000656f);

    g_rotationLockpicking_3258830.SetCol(0, 0.001544f, -0.998752f, 0.049582f);
    g_rotationLockpicking_3258830.SetCol(1, -0.000733f, 0.049581f, 0.998754f);
    g_rotationLockpicking_3258830.SetCol(2, -0.999982f, -0.001579f, -0.000656f);

    g_rotationPickpocket_3258808.SetCol(0, -0.340177f, -0.939032f, 0.049582f);
    g_rotationPickpocket_3258808.SetCol(1, 0.016271f, 0.04684f, 0.998753f);
    g_rotationPickpocket_3258808.SetCol(2, -0.9402f, 0.340565f, -0.000656f);

    g_rotationSpeech_32588a8.SetCol(0, -0.640763f, -0.766108f, 0.049582f);
    g_rotationSpeech_32588a8.SetCol(1, 0.031306f, 0.038453f, 0.998753f);
    g_rotationSpeech_32588a8.SetCol(2, -0.767073f, 0.641528f, -0.000656f);

    g_rotationAlchemy_3258880.SetCol(0, -0.864077f, -0.500866f, 0.049582f);
    g_rotationAlchemy_3258880.SetCol(1, 0.042567f, 0.025433f, 0.998753f);
    g_rotationAlchemy_3258880.SetCol(2, -0.501511f, 0.865126f, -0.000656f);

    g_rotationIllusion_3258948.SetCol(0, -0.983326f, -0.174823f, 0.049582f);
    g_rotationIllusion_3258948.SetCol(1, 0.048701f, 0.009325f, 0.998753f);
    g_rotationIllusion_3258948.SetCol(2, -0.17507f, 0.984532f, -0.000656f);

    g_rotationConjuration_32588f8.SetCol(0, -0.983855f, 0.171815f, 0.049582f);
    g_rotationConjuration_32588f8.SetCol(1, 0.048955f, -0.007883f, 0.998752f);
    g_rotationConjuration_32588f8.SetCol(2, 0.171996f, 0.985073f, -0.000656f);

    g_rotationDestruction_3258920.SetCol(0, -0.865803f, 0.497869f, 0.049582f);
    g_rotationDestruction_3258920.SetCol(1, 0.043309f, -0.024147f, 0.99875f);
    g_rotationDestruction_3258920.SetCol(2, 0.498455f, 0.866886f, -0.000656f);
}
