// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; all names guessed.
// ActorProcess, MiddleHighState, SourceObject, TargetObject, TargetVisitor, Function7274c0: GUESS(low)
#pragma once

#include <cstdint>

struct TargetVisitor
{
    virtual ~TargetVisitor() {}
    virtual bool Accept();

    bool found;  // 0x08
};

struct TargetObject
{
    void Visit(TargetVisitor* visitor);
};

struct SourceObject
{
    TargetObject* GetTarget();
};

struct MiddleHighState
{
    std::uint8_t pad000[0x319];
    bool cachedFlag;  // 0x319
};

class ActorProcess
{
public:
    void Function7274c0(SourceObject* source);

    std::uint8_t pad000[0x08];
    MiddleHighState* middleHigh;  // 0x08
};
