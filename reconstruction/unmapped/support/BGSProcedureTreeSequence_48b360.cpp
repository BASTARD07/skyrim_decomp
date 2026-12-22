// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x48b360 BGSProcedureTreeSequence::Execute
// Adapted bodies: none.
#include "BGSProcedureTreeSequence_48b360.h"

// Run the first eligible child and advance the sequence if its plan is still active.
void BGSProcedureTreeSequence::Execute(BGSProcedureTreeSequenceRun* run)
{
    unsigned total = count;
    auto* actor = run->subject->actor;
    auto* state = static_cast<BGSProcedureTreeSequenceProgress*>(run->state);
    BGSProcedureTreeSequenceNode* child = nullptr;
    auto* plan = BGSProcedureTreeSequenceCurrent(actor->process);
    auto* data = plan ? plan->data : nullptr;

    if (state->current && !run->subject->refresh) {
        unsigned index = state->slots->index(state);
        child = children[index];
    } else {
        BGSProcedureTreeSequenceTest test;
        test.actor = actor;
        test.Init(run->subject->plan->data);
        unsigned left = total;
        test.target = run->subject->target;
        test.owner = run->subject->actor;
        unsigned index = state->slots->index(state);
        while (left) {
            auto* node = children[index];
            if (node->slots->Enabled(node, run) && BGSProcedureTreeSequenceCheck(&node->test, &test)) {
                child = node;
                state->index = index;
                break;
            }
            BGSProcedureTreeSequenceSet(state, nullptr, run);
            ++index;
            --left;
            if (index >= total) {
                if (!(flags & loop)) {
                    break;
                }
                index = 0;
            }
        }
    }

    bool resetIndex = false;
    if (child) {
        bool refresh = run->subject->refresh;
        if (!state->current) {
            BGSProcedureTreeSequenceSet(state, child->slots->Create(child), run);
            refresh = true;
        }
        if (refresh) {
            BGSProcedureTreeSequenceEnter(run, child);
        }

        void* current = state->current;
        auto mode = child->slots->Mode(child);
        BGSProcedureTreeSequenceRun nested{run->subject, current, false, false, mode};
        child->slots->ExecuteChild(child, &nested);

        auto* active = BGSProcedureTreeSequenceCurrent(run->subject->actor->process);
        auto* activeData = active ? active->data : nullptr;
        if (active == plan && activeData == data && nested.finished) {
            unsigned next = state->slots->index(state) + 1;
            bool more = next < total;
            if (!more) {
                resetIndex = (flags & loop) != 0;
                more = resetIndex;
                next = 0;
            }
            if (more) {
                BGSProcedureTreeSequenceReset(run->subject->actor->process, 0);
                BGSProcedureTreeSequenceSet(state, nullptr, run);
                state->index = next;
            } else {
                BGSProcedureTreeSequenceFinish(run);
            }
        }
    } else {
        BGSProcedureTreeSequenceSet(state, nullptr, run);
        if (!(flags & loop)) {
            BGSProcedureTreeSequenceFail(run);
        }
        resetIndex = true;
    }
    if (resetIndex) {
        state->index = 0;
    }
}
