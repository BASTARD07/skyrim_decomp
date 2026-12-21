// Source exposure: mixed (pinned image listing and labelled declarations; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: adapted from labelled sibling or community source; target layout observed
// 0x9e1dd0 SkyrimVM::LogUpdateRegistrations
// Adapted bodies: PrintIntervals from the project's SkyrimVM_9ea820.cpp, adapted to this unit's declarations.
#include "SkyrimVM_9e1dd0.h"

// g_text_1992488: GUESS(low) STANDIN
extern const char g_text_1992488[];
// g_text_19924b8: GUESS(low) STANDIN
extern const char g_text_19924b8[];

// Report the real-time and game-time update queues under their shared lock.
void SkyrimVM::LogUpdateRegistrations()
{
    IntervalReport realTime(impl, false);
    IntervalReport gameTime(impl, true);
    UpdateLockGuard lock(queuedOnUpdateEventLock);

    impl->Trace(g_text_1992488, 0);
    queuedOnUpdateEvents.PrintIntervals(realTime);
    impl->Trace(g_text_19924b8, 0);
    queuedOnUpdateGameEvents.PrintIntervals(gameTime);
}

// Print the interval and handle description for each registration.
inline void UpdateRegistrationList::PrintIntervals(const IntervalReport& report) const
{
    if (size == 0) {
        return;
    }

    auto it = entries;
    const auto end = it + size;
    if (it == end) {
        return;
    }
    do {
        if (*it) {
            FixedString description;
            report.policy->FormatHandle((*it)->handle, description);
            char line[1024];
            if (report.gameTime) {
                FormatInterval(line, sizeof(line), g_hoursFormat, description.text,
                    static_cast<double>(static_cast<float>((*it)->interval) * 0.024f));
            } else {
                FormatInterval(line, sizeof(line), g_secondsFormat, description.text,
                    static_cast<double>(static_cast<float>((*it)->interval) * 0.001f));
            }
            report.vm->Trace(line, 0);
        }
        ++it;
    } while (it != end);
}
