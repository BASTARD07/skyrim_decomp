// Source exposure: mixed (community declarations; merged units of this project; the pinned image listing).
// Code origin: written from the pinned image listing; the array members come from the included merged header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x48b9c0 BGSProcedureTreeSimultaneous::Run
// CI hash: 0x48b9c0 ?Run@BGSProcedureTreeSimultaneous@@QEAAXAEAVBGSProcessContext@@@Z
// Adapted bodies: none
#include "BGSProcedureTreeSimultaneous_48b9c0.h"

// The package an actor runs and the data of that package, to notice a change of either.
struct PackageStamp_48b9c0
{
    explicit PackageStamp_48b9c0(const Actor* a_actor) :
        package(a_actor->GetCurrentPackage()), data(package ? package->data : nullptr)
    {}

    bool operator==(const PackageStamp_48b9c0& a_other) const { return package == a_other.package && data == a_other.data; }

    ActorPackage* package;  // 00
    void*         data;     // 08
};

// Starts the state of each child whose conditions hold and drops the state of the others, then activates the running
// children. The procedure succeeds once no child that it has to wait for is left.
void BGSProcedureTreeSimultaneous::Run(BGSProcessContext& a_context)
{
    BGSProcedureTreeSimultaneousExecState* const state = static_cast<BGSProcedureTreeSimultaneousExecState*>(a_context.state);
    const PackageStamp_48b9c0 stamp(a_context.params->actor);

    if (state->children.QSize() == 0 || a_context.params->unk21) {
        ConditionCheckParams params;
        params.actionRef = a_context.params->GetActorRef();
        params.SetQuest4a6710(a_context.params->GetQuest());
        params.scopeActor = a_context.params->actor;
        params.packageDataList = a_context.params->unk10;

        const std::uint32_t count = itemCount;
        for (std::uint32_t i = 0; i < count; ++i) {
            BGSProcedureTreeBranch* const item = items[i];
            const std::uint32_t           entry = state->children.FindChild(i);
            if (item->CanRun(a_context) && item->condition.IsTrue(params)) {
                if (entry >= state->children.QSize()) {
                    SimChildEntry added(i);
                    added.child08 = item->Slot07();
                    state->children.AddSorted(added);
                }
            } else if (entry < state->children.QSize()) {
                state->children.RemoveAt(entry);
            }
        }
        a_context.Function48cfd0(this);
    }

    SimChildArray::Iterator       child = state->children.Begin();
    const SimChildArray::Iterator last = state->children.End();
    std::int32_t                  remaining = state->children.QSize();
    if (!IsWaitingForAll()) {
        remaining = remaining > 0;
    }
    while (child != last && remaining > 0) {
        IProcedureTreeExecState* const childState = (*child).child08;
        BGSProcedureTreeBranch* const  item = items[(*child).field00];
        BGSProcessContext              childContext(a_context.params, childState, item->IsFinishedAtStart());
        item->Activate(childContext);
        if (childContext.succeeded) {
            --remaining;
        }
        if (PackageStamp_48b9c0(a_context.params->actor) == stamp) {
            ++child;
        } else {
            child.pItem = last.pItem;
        }
    }
    if (remaining <= 0) {
        a_context.SetNodeSucceeded();
    }
}
