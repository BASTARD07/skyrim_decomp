// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSProcedureTreeStacked, BGSProcedureTreeStacked::Func5: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSStackedNode, BGSStackedContext, BGSStackedProcess, unknown, current, BGSStackedActor, prefix, process, BGSStackedSource, data, BGSStackedInput, actor, target, source, flag, refresh, BGSStackedQuery, SetSource, storage, subject, BGSStackedConditions, Accept, query, BGSStackedState, BGSStackedStateOps, Index, ops, active, index, Change, value, context, input, state, done, failed, mode, Select, node, Complete, Fail, BGSStackedNodeOps, Run, reserved, Create, Mode, unused, Ready, conditions, BGSStackedLookup, children, count, flags: GUESS(low)
#pragma once

struct BGSStackedNode;
struct BGSStackedContext;

struct BGSStackedProcess
{
    void* unknown;
    void* current;
};

struct BGSStackedActor
{
    char prefix[0xf8];
    void* process;
};

struct BGSStackedSource
{
    void* unknown;
    void* data;
};

struct BGSStackedInput
{
    BGSStackedActor* actor;
    void* unknown;
    void* target;
    BGSStackedSource* source;
    bool flag;
    bool refresh;
};

struct BGSStackedQuery
{
    BGSStackedQuery();
    void SetSource(void* data);

    BGSStackedActor* actor;
    char storage[0x18];
    BGSStackedActor* subject;
    void* unknown;
    void* target;
};

struct BGSStackedConditions
{
    bool Accept(BGSStackedQuery& query);
};

struct BGSStackedState;
struct BGSStackedStateOps
{
    void* unknown[9];
    unsigned (*Index)(BGSStackedState*);
};

struct BGSStackedState
{
    BGSStackedStateOps* ops;
    void* active;
    unsigned index;

    void Change(void* value, BGSStackedContext& context);
};

struct BGSStackedContext
{
    BGSStackedInput* input;
    BGSStackedState* state;
    bool done;
    bool failed;
    bool mode;

    inline BGSStackedContext(BGSStackedInput* source, BGSStackedState* active, bool value)
        : input(source), state(active), done(false), failed(false), mode(value)
    {}

    void Select(BGSStackedNode* node);
    void Complete();
    void Fail();
};

struct BGSStackedNodeOps
{
    void* unknown[4];
    void (*Run)(BGSStackedNode*, BGSStackedContext&);
    void* reserved[2];
    void* (*Create)(BGSStackedNode*);
    bool (*Mode)(BGSStackedNode*);
    void* unused;
    bool (*Ready)(BGSStackedNode*, BGSStackedContext&);
};

struct BGSStackedNode
{
    BGSStackedNodeOps* ops;
    BGSStackedConditions conditions;
};

BGSStackedProcess* BGSStackedLookup(void* process);

class BGSProcedureTreeStacked
{
public:
    void Func5(BGSStackedContext& context);

    char prefix[0x10];
    BGSStackedNode** children;
    void* unknown;
    unsigned count;
    unsigned reserved;
    unsigned flags;
};
