// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e7460 UpdateLogVisitor::LogSchedule
// Adapted bodies: none
#include "SkyrimVM_9e7460.h"

// Logs one scheduled update's handle and interval, in hours for game time and seconds otherwise.
std::uint32_t UpdateLogVisitor::LogSchedule(ScheduledUpdate* const& a_update)
{
    constexpr float kMillisecondsToSeconds = 0.001f;
    // guess: game-time intervals are thousandths of a day, so 24 / 1000 gives hours.
    constexpr float kGameTimeToHours = 0.024f;
    if (!a_update) {
        return 1;
    }

    HandleName name;
    handles->Describe(a_update->handle, name);
    char message[1024];
    if (gameTime) {
        const auto hours = static_cast<float>(a_update->interval) * kGameTimeToHours;
        FormatSchedule(message, sizeof(message), g_hoursFormat, name.text, static_cast<double>(hours));
    } else {
        const auto seconds = static_cast<float>(a_update->interval) * kMillisecondsToSeconds;
        FormatSchedule(message, sizeof(message), g_secondsFormat, name.text, static_cast<double>(seconds));
    }
    log->Post(message, 0);
    return 1;
}
