// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e7970 SleepStartArguments::CopyTo
// Adapted bodies: none
#include "SkyrimVM_9e7970.h"

// Packs the sleep start and end times as the event's two float arguments.
bool SleepStartArguments::CopyTo(ScriptArgumentList& a_arguments) const
{
    a_arguments.Resize(2);
    a_arguments.values[0] = ScriptVariable::PackFloat(startTime);
    a_arguments.values[1] = ScriptVariable::PackFloat(endTime);
    return true;
}
