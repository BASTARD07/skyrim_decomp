// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; base task declarations follow powerof3/CommonLibSSE@654e55f (GPL-3.0).
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence; full text: licenses/CommonLibSSE-GPL-3.0.txt).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// QueuedFile, QueuedFile::~QueuedFile, QueuedFile::Run, QueuedFile::Finish, QueuedFile::Cancel, QueuedFile::DoOnQueueMe, QueuedFile::DoOnChildrenFinished, QueuedFile::DoOnTaskFinished: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// QueuedFile::BeginProcessing, QueuedFile::ProcessStateMachine: CRASHLOGGER_PDB(59818@2026.10.24)
// state, unknown18, unknown34: GUESS(low); the state word sits at 0x30
#pragma once

#include "../bssystem/IOTask.h"

class QueuedFile : public IOTask
{
public:
    virtual ~QueuedFile() override;
    virtual void Run() override;
    virtual void Finish() override;
    virtual void Cancel(std::uint32_t a_previousState, void* a_unk) override;
    virtual void DoOnQueueMe();
    virtual void DoOnChildrenFinished();
    virtual void DoOnTaskFinished();

    void BeginProcessing();  // compared: 0xfc7a60
    void ProcessStateMachine();

    std::uint8_t unknown18[0x18];  // 18
    std::uint32_t state;       // 30
    std::uint32_t unknown34;       // 34
};
static_assert(sizeof(QueuedFile) == 0x38, "QueuedFile size");
