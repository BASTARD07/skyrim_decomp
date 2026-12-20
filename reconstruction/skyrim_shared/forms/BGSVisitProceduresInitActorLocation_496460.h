// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BGSVisitProceduresInitActorLocation, BGSVisitProceduresInitActorLocation::Visit: CRASHLOGGER_PDB(59818@2026.10.24)
// VisitTarget, VisitState: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class BGSVisitProceduresInitActorLocation;

struct VisitState
{
    std::uint8_t unk00[0x22];
    std::uint8_t unk22;  // 22
};

class VisitTarget
{
public:
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc0A(VisitState** a_state, BGSVisitProceduresInitActorLocation* a_visitor);  // 50
};

class BGSVisitProceduresInitActorLocation
{
public:
    void Visit(VisitTarget* a_target, VisitState** a_state);

    std::uint8_t unk00[0x20];
    std::uint8_t unk20;  // 20
};
