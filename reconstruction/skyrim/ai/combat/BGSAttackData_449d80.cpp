// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// 0x449d80 BGSAttackData::ctor
// Adapted bodies: none
#include "BGSAttackData_449d80.h"

BGSAttackData::BGSAttackData()
    : event(),
      unk18(1.0f),
      unk1C(1.0f),
      unk20(nullptr),
      unk28(0),
      unk2C(0.0f),
      unk30(g_defaultStrikeAngle),
      unk34(0.0f),
      unk38(nullptr),
      unk40(0.0f),
      unk44(0.0f),
      unk48(1.0f)
{}
