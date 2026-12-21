// Source exposure: mixed (pinned image listing; CrashLogger PDB and community declarations; 2013 map names; CrashLogger PDB names; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e3870 SkyrimVM::ProcessQueuedLOSChecks
// Adapted bodies: none
#include "SkyrimVM_9e3870.h"

// g_text_1992580: GUESS(low) STANDIN
extern const char g_text_1992580[];
// g_text_1992590: GUESS(low) STANDIN
extern const char g_text_1992590[];

// Walks the queued line-of-sight checks round robin from the saved index, sends the gain or lost
// event when the result changed, and removes one-shot checks after their event was sent.
void SkyrimVM::ProcessQueuedLOSChecks()
{
    static ScriptEventName gainEvent(g_text_1992580);
    static ScriptEventName lostEvent(g_text_1992590);
    constexpr std::uint32_t kScriptMemoryContext = 20;
    AutoMemContext context(kScriptMemoryContext);

    if (queuedLOSEventChecks.QEmpty()) {
        return;
    }
    if (currentLOSEventCheckIndex >= queuedLOSEventChecks.QSize()) {
        currentLOSEventCheckIndex = 0;
    }

    bool finished = false;
    auto first = currentLOSEventCheckIndex;
    LOSCheckPtr check;
    while (!queuedLOSEventChecks.QEmpty() && !finished) {
        bool removeCheck = false;
        check = queuedLOSEventChecks[currentLOSEventCheckIndex];
        if (check.Get()) {
            auto* viewerForm = TESForm::LookupFormById(check->akViewerFormID);
            auto* targetForm = TESForm::LookupFormById(check->akTargetFormID);
            const auto* target = targetForm ? targetForm->AsReference2() : nullptr;
            if (viewerForm) {
                auto* viewer = viewerForm->formType == FormType::ActorCharacter ?
                    static_cast<Actor*>(viewerForm) : nullptr;
                if (viewer && target) {
                    using EventType = LOSDataEvent::LOSEventType;
                    using Previous = LOSDataEvent::PreviousLOS;
                    const bool hasLOS = GameScript::DetectionLOSToTarget(viewer, target, finished);
                    const auto type = check->losEventType;
                    const bool shouldNotify = type == EventType::Both ||
                        (hasLOS && type == EventType::Gain) || (!hasLOS && type == EventType::Lost);
                    const auto previous = hasLOS ? Previous::HasLOS : Previous::NoLOS;
                    if (shouldNotify && previous != check->lastLOSCheckResult) {
                        const auto& event = hasLOS ? gainEvent : lostEvent;
                        auto* vm = impl;
                        {
                            LOSEventArguments arguments(viewer, target, vm);
                            vm->SendEvent(check->handle, event, &arguments);
                        }
                        removeCheck = check->losEventType <= EventType::Lost;
                    }
                    check->lastLOSCheckResult = previous;
                }
            }
        }

        if (removeCheck) {
            queuedLOSEventChecks.RemoveFast(currentLOSEventCheckIndex, 1);
            handlePolicy.ReleaseHandle(check->handle);
            if (currentLOSEventCheckIndex >= queuedLOSEventChecks.QSize()) {
                currentLOSEventCheckIndex = 0;
            }
            if (first >= queuedLOSEventChecks.QSize()) {
                first = queuedLOSEventChecks.QSize() - 1;
            }
        } else {
            currentLOSEventCheckIndex = (currentLOSEventCheckIndex + 1) % queuedLOSEventChecks.QSize();
            finished = finished || currentLOSEventCheckIndex == first;
        }
    }
}
