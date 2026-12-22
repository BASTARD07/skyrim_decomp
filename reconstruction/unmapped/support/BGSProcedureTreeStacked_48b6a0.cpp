// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x48b6a0 BGSProcedureTreeStacked::Func5
// CI hash: 0x48b6a0 ?Func5@BGSProcedureTreeStacked@@QEAAXAEAUBGSStackedContext@@@Z
// Adapted bodies: none.
#include "BGSProcedureTreeStacked_48b6a0.h"

// Run the first eligible child and propagate its result while the actor's process stays current.
void BGSProcedureTreeStacked::Func5(BGSStackedContext& context)
{
    auto* actor = context.input->actor;
    auto* process = actor->process;
    const unsigned total = count;
    auto* state = context.state;
    BGSStackedNode* selected = nullptr;
    auto* before = BGSStackedLookup(process);
    void* current = before ? before->current : nullptr;

    if (state->active && !context.input->refresh) {
        const unsigned index = state->ops->Index(state);
        selected = children[index];
    } else {
        BGSStackedQuery query;
        query.actor = context.input->actor;
        query.SetSource(context.input->source->data);
        query.subject = context.input->actor;
        query.target = context.input->target;
        const unsigned previous = state->ops->Index(state);
        for (unsigned i = 0; i < total && !selected; ++i) {
            auto* child = children[i];
            if (child->ops->Ready(child, context) && child->conditions.Accept(query)) {
                selected = child;
                state->index = i;
            }
        }
        if (state->active && (previous != state->ops->Index(state) || !selected))
            state->Change(nullptr, context);
    }

    if (selected) {
        bool refresh = context.input->refresh;
        if (!state->active) {
            state->Change(selected->ops->Create(selected), context);
            refresh = true;
        }
        if (refresh)
            context.Select(selected);

        auto* active = static_cast<BGSStackedState*>(state->active);
        BGSStackedContext child(context.input, active, selected->ops->Mode(selected));
        selected->ops->Run(selected, child);
        auto* after = BGSStackedLookup(context.input->actor->process);
        void* updated = after ? after->current : nullptr;
        if (after == before && updated == current && child.done) {
            if (flags & 1) {
                state->Change(nullptr, context);
                state->index = 0;
            } else {
                context.Complete();
            }
        }
    } else {
        state->Change(nullptr, context);
        if (!(flags & 1))
            context.Fail();
    }
}
