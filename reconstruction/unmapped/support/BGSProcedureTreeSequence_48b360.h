// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSProcedureTreeSequence, BGSProcedureTreeSequence::Execute: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProcedureTreeSequenceProcess, BGSProcedureTreeSequenceActor, BGSProcedureTreeSequencePlan, BGSProcedureTreeSequenceContext, BGSProcedureTreeSequenceState, BGSProcedureTreeSequenceRun, BGSProcedureTreeSequenceTest, BGSProcedureTreeSequenceNode, BGSProcedureTreeSequenceCurrent, BGSProcedureTreeSequenceReset, BGSProcedureTreeSequenceEnter, BGSProcedureTreeSequenceFinish, BGSProcedureTreeSequenceFail, BGSProcedureTreeSequenceSet, BGSProcedureTreeSequenceCheck, process, data, actor, plan, refresh, subject, state, finished, failed, mode, index, current, children, count, flags, Init, ExecuteChild, Create, Mode, Enabled, test, slots, unknown, target, owner, argument, BGSProcedureTreeSequenceProgress, run, BGSProcedureTreeSequenceNodeTable, BGSProcedureTreeSequenceCondition, reserved, loop: GUESS(low)
#pragma once

struct BGSProcedureTreeSequenceProcess;
struct BGSProcedureTreeSequenceProgress;

struct BGSProcedureTreeSequencePlan
{
    void* unknown;
    void* data;
};

struct BGSProcedureTreeSequenceActor
{
    char unknown[0xf8];
    BGSProcedureTreeSequenceProcess* process;
};

struct BGSProcedureTreeSequenceContext
{
    BGSProcedureTreeSequenceActor* actor;
    void* unknown;
    void* target;
    BGSProcedureTreeSequencePlan* plan;
    char data;
    bool refresh;
};

struct BGSProcedureTreeSequenceRun
{
    BGSProcedureTreeSequenceContext* subject;
    void* state;
    bool finished;
    bool failed;
    unsigned char mode;
};

struct BGSProcedureTreeSequenceState
{
    void (*slots[9])();
    unsigned (*index)(BGSProcedureTreeSequenceProgress*);
};

struct BGSProcedureTreeSequenceTest
{
    BGSProcedureTreeSequenceTest();
    void Init(void* argument);

    BGSProcedureTreeSequenceActor* actor;
    char unknown[0x18];
    BGSProcedureTreeSequenceActor* owner;
    void* data;
    void* target;
};

struct BGSProcedureTreeSequenceNode
{
    struct BGSProcedureTreeSequenceNodeTable
    {
        void (*slots[4])();
        void (*ExecuteChild)(BGSProcedureTreeSequenceNode*, BGSProcedureTreeSequenceRun*);
        void (*unknown[2])();
        void* (*Create)(BGSProcedureTreeSequenceNode*);
        unsigned char (*Mode)(BGSProcedureTreeSequenceNode*);
        void (*data)();
        bool (*Enabled)(BGSProcedureTreeSequenceNode*, BGSProcedureTreeSequenceRun*);
    };
    BGSProcedureTreeSequenceNodeTable* slots;
    struct BGSProcedureTreeSequenceCondition
    {
        void* data;
    } test;
};

struct BGSProcedureTreeSequenceProgress
{
    BGSProcedureTreeSequenceState* slots;
    void* current;
    unsigned index;
};

BGSProcedureTreeSequencePlan* BGSProcedureTreeSequenceCurrent(BGSProcedureTreeSequenceProcess*);
void BGSProcedureTreeSequenceReset(BGSProcedureTreeSequenceProcess*, unsigned);
void BGSProcedureTreeSequenceEnter(BGSProcedureTreeSequenceRun*, BGSProcedureTreeSequenceNode*);
void BGSProcedureTreeSequenceFinish(BGSProcedureTreeSequenceRun*);
void BGSProcedureTreeSequenceFail(BGSProcedureTreeSequenceRun*);
void BGSProcedureTreeSequenceSet(BGSProcedureTreeSequenceProgress*, void*, BGSProcedureTreeSequenceRun*);
bool BGSProcedureTreeSequenceCheck(BGSProcedureTreeSequenceNode::BGSProcedureTreeSequenceCondition*, BGSProcedureTreeSequenceTest*);

class BGSProcedureTreeSequence
{
public:
    void Execute(BGSProcedureTreeSequenceRun* run);

    char unknown[0x10];
    BGSProcedureTreeSequenceNode** children;
    void* data;
    unsigned count;
    char reserved[4];
    unsigned flags;

    static constexpr unsigned loop = 1;
};
