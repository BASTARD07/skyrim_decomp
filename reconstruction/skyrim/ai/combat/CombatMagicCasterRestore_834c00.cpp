// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// 0x834c00 CombatMagicCasterRestore::ctor
// Adapted bodies: none
#include "CombatMagicCasterRestore_834c00.h"

CombatMagicCasterRestore::CombatMagicCasterRestore(MagicItem* a_item)
    : CasterBase(a_item),
      unk20(-FLT_MAX),
      unk24(0),
      unk28(a_item->field48->field10->fieldC4)
{}
