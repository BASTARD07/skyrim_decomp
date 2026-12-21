// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e7b30 SleepStopArguments::Pack
// Adapted bodies: none
#include "SkyrimVM_9e7b30.h"

// Packs the sleep-stop event's single boolean argument (whether sleep was interrupted).
bool SleepStopArguments::Pack(EventArguments& a_args) const
{
    a_args.Resize(1);
    ScriptType type;
    type.Set(ScriptType::kBoolean);
    const ScriptVariable argument(type, interrupted);
    a_args.data[0] = argument;
    return true;
}
