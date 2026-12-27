// Source exposure: mixed (the pinned image listing; the image's run-time type information; the creator template from fo4-private through BSTDerivedCreator.h; CombatPathT_8e8d90.h, labelled there).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8e8be0 BSTDerivedCreator<CombatPathT<CombatPathRequestStandard, CombatPathDestinationLocation>, CombatObject>::Create
// CI hash: 0x8e8be0 ?Create@?$BSTDerivedCreator@V?$CombatPathT@VCombatPathRequestStandard@@VCombatPathDestinationLocation@@@@VCombatObject@@@@UEBAPEAVCombatObject@@XZ
// 0x8e95c0 BSTDerivedCreator<CombatPathT<CombatPathRequestStraightPath, CombatPathDestinationLocation>, CombatObject>::Create
// CI hash: 0x8e95c0 ?Create@?$BSTDerivedCreator@V?$CombatPathT@VCombatPathRequestStraightPath@@VCombatPathDestinationLocation@@@@VCombatObject@@@@UEBAPEAVCombatObject@@XZ
// 0x8e9770 BSTDerivedCreator<CombatPathT<CombatPathRequestRotatePath, CombatPathDestinationLocation>, CombatObject>::Create
// CI hash: 0x8e9770 ?Create@?$BSTDerivedCreator@V?$CombatPathT@VCombatPathRequestRotatePath@@VCombatPathDestinationLocation@@@@VCombatObject@@@@UEBAPEAVCombatObject@@XZ
// CombatPathDestinationLocation, CombatPathRequestStraightPath, CombatPathRequestRotatePath: EXE_RTTI
// unk00, unk18: GUESS(low) STANDIN
// Adapted bodies: BSTDerivedCreator::Create from fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8 (author-permission), through BSTDerivedCreator.h
#include "CombatPathDestinationLocation_8e8be0.h"

// 0x8e8be0: makes an empty path for the creator's callers.
template CombatObject* BSTDerivedCreator<CombatPathT<CombatPathRequestStandard, CombatPathDestinationLocation>, CombatObject>::Create() const;

// 0x8e95c0: makes an empty path for the creator's callers.
template CombatObject* BSTDerivedCreator<CombatPathT<CombatPathRequestStraightPath, CombatPathDestinationLocation>, CombatObject>::Create() const;

// 0x8e9770: makes an empty path for the creator's callers.
template CombatObject* BSTDerivedCreator<CombatPathT<CombatPathRequestRotatePath, CombatPathDestinationLocation>, CombatObject>::Create() const;
