// Source exposure: mixed (the pinned image listing, run-time type information, community declarations, CrashLogger PDB names, sibling sources and symbol files through the included headers).
// Code origin: reconstructed from the pinned image listing with the allocation context constructor credited in bscore/AutoMemContext.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Pathing: STANDIN EXE_RTTI
// IPathBuilder, BSPathBuilder, request, solution, threadScrap, flag20, BSPathingRequest, BSPathingSolution, BSPathBuilder::~BSPathBuilder, BSPathBuilder::UpdatePath, BSPathBuilder::RebuildDetailedPath: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function11b92d0, BSPathBuilder::Function1204c60, kMemContext4E, a_request, a_solution, a_flags, a_target: GUESS(low)
#pragma once

#include "Pathing.h"
#include "bscore/AutoMemContext.h"

class IPathBuilder
{
public:
    virtual ~IPathBuilder();
};

class BSPathBuilder : public IPathBuilder
{
public:
    BSPathBuilder(const BSTSmartPointer<BSPathingRequest>& a_request, const BSTSmartPointer<BSPathingSolution>& a_solution);
    ~BSPathBuilder() override;

    std::uint32_t UpdatePath(std::uint32_t a_flags, void* a_target);
    std::uint32_t Function1204c60();
    std::uint32_t RebuildDetailedPath(std::uint32_t a_flags);

    BSTSmartPointer<BSPathingRequest> request;    // 08
    BSTSmartPointer<BSPathingSolution> solution;  // 10
    void* threadScrap;                            // 18
    bool flag20;                                  // 20
};
static_assert(sizeof(BSPathBuilder) == 0x28, "BSPathBuilder size");
