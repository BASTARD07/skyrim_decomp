// Source exposure: mixed (image RTTI, pinned image listing, community declarations and CrashLogger PDB names).
// Code origin: base relationships from the path follower units' image RTTI and slot declarations from the path query units.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IMovementQueryPathFollowing, IMovementSetPathFollowing: EXE_RTTI STANDIN
// IMovementInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// Unk_01, Unk_02, Unk_03: GUESS(low)
#pragma once

#include "IMovementInterface.h"

// Answers questions about the path being followed. Later slots are not declared.
class IMovementQueryPathFollowing : public IMovementInterface
{
public:
    ~IMovementQueryPathFollowing() override;  // 00
    virtual void Unk_01();                    // 01
    virtual bool Unk_02();                    // 02
    virtual bool Unk_03();                    // 03
};

class IMovementSetPathFollowing : public IMovementInterface
{
public:
    ~IMovementSetPathFollowing() override;  // 00
};
