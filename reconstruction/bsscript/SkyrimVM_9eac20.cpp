// Source exposure: mixed (pinned image listing and community declarations and names; CrashLogger PDB names).
// Code origin: original reconstruction; declaration views and names as labelled.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x9eac20 CellLoadSubscribers::Notify
// CI hash: 0x9eac20 ?Notify@CellLoadSubscribers@@QEBA?AW4VisitResult@@AEBUCellLoadDispatch@@@Z
// Adapted bodies: none
#include "SkyrimVM_9eac20.h"

// g_text_1992290: GUESS(low) STANDIN
extern const char g_text_1992290[];

// Sends the cell-load event to every listed reference that is not marked deleted.
VisitResult CellLoadSubscribers::Notify(const CellLoadDispatch& a_dispatch) const
{
    constexpr unsigned kDeletedBit = 5;
    constexpr std::uint32_t kScriptMemoryContext = 20;
    auto it = Begin();
    const auto end = End();
    for (; it.current != end; ++it) {
        auto* listener = it.current->key;
        auto& owner = *a_dispatch.owner;
        if (listener && (static_cast<std::uint8_t>(listener->flags >> kDeletedBit) & 1u) == 0) {
            SkyrimVMRef vm;
            vm.Assign(owner->impl);
            constexpr BSScript::VMTypeID referenceType = 0x3D;
            const auto handle = vm.vm->GetObjectHandlePolicy1()->GetHandleForObject(referenceType, listener);

            auto* target = owner;
            static ScriptEventName eventName(g_text_1992290);
            MemoryContextScope scope(kScriptMemoryContext);
            BSScript::ZeroFunctionArguments arguments;
            target->impl->SendEvent(handle, eventName, &arguments);
            target->RelayEvent(handle, eventName, &arguments, nullptr);
        }
    }
    return VisitResult::Continue;
}
