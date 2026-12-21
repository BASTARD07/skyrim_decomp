// Source exposure: mixed (pinned image listing and community declarations).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e7290 UpdateSaveVisitor::WriteUpdate
// Adapted bodies: none
#include "SkyrimVM_9e7290.h"

// Writes one scheduled update: run-once flag, offset from the current time, interval and handle.
std::uint32_t UpdateSaveVisitor::WriteUpdate(UpdateSchedule* const& a_update)
{
    ok = ok && a_update;
    if (ok) {
        ok = storage->WriteFlag(a_update->single != 0);
        auto offset = static_cast<std::int32_t>(a_update->deadline - currentTime);
        if (maximumOffset && static_cast<std::uint32_t>(std::abs(offset)) > maximumOffset) {
            HandleName name;
            auto* policy = vm->GetObjectHandlePolicy();
            const auto* update = a_update;
            policy->ConvertHandleToString(update->handle, name);
            char message[1024];
            FormatDiagnostic(message, sizeof(message), g_updateOffsetWarning,
                name.text, a_update->deadline, currentTime, offset);
            vm->Post(message, 1);
            offset = 1000;
        }

        ok = ok && storage->WriteOffset(offset) == 0;
        ok = ok && storage->WriteInterval(a_update->interval) == 0;
        const auto writeHandle = [&] {
            const auto* update = a_update;
            return handles->WriteHandle(storage, update->handle);
        };
        ok = ok && writeHandle();
    }
    return ok;
}
