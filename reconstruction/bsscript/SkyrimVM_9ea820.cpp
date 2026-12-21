// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction; names and declaration views as labelled.
// 0x9ea820 UpdateRegistrationList::PrintIntervals
// Adapted bodies: none
#include "SkyrimVM_9ea820.h"

// Logs every registered update's handle and interval, in hours for game time and seconds otherwise.
void UpdateRegistrationList::PrintIntervals(const IntervalReport& a_report) const
{
    constexpr float kMillisecondsToSeconds = 0.001f;
    // guess: game-time intervals are thousandths of a day, so 24 / 1000 gives hours.
    constexpr float kGameTimeToHours = 0.024f;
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
            a_report.handles->FormatHandle((*it)->handle, description);
            char line[1024];
            if (a_report.gameTime) {
                FormatInterval(line, sizeof(line), g_hoursFormat, description.text, static_cast<double>(static_cast<float>((*it)->interval) * kGameTimeToHours));
            } else {
                FormatInterval(line, sizeof(line), g_secondsFormat, description.text, static_cast<double>(static_cast<float>((*it)->interval) * kMillisecondsToSeconds));
            }
            a_report.log->Log(line, 0);
        }
        ++it;
    } while (it != end);
}
