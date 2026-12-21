// Source exposure: mixed (pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9e87a0 TrackedStatArguments::Pack
// Adapted bodies: none
#include "SkyrimVM_9e87a0.h"

// MakeStatName: GUESS(low)
inline ScriptArgumentValue MakeStatName(ScriptType& a_type, const BSFixedString& a_name)
{
    BSFixedString copy(a_name);
    a_type.Set(ScriptType::kString);
    ScriptArgumentValue value(a_type, 0);
    value.SetString(copy);
    return value;
}

// Packs the stat name and value as the event's two arguments.
bool TrackedStatArguments::Pack(EventArguments& a_args) const
{
    ScriptType type;
    constexpr std::uint32_t kScriptMemoryContext = 20;
    MemoryContextScope context(kScriptMemoryContext);
    a_args.Resize(2);
    {
        const ScriptArgumentValue stringArg = MakeStatName(type, name);
        a_args.data[0] = stringArg;
    }
    type.Set(ScriptType::kInteger);
    a_args.data[1] = ScriptArgumentValue(type, value);
    return true;
}
