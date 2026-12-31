// Source exposure: mixed (pinned image listing and community declarations).
// Code origin: original event name check from the SkyrimVM event handlers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSFixedString.h
// ScriptEventName, ReportMissingEventName, a_name: GUESS(low)
#pragma once

#include "../bscore/BSFixedString.h"

void ReportMissingEventName();

// The unwind map keeps a cleanup for the constructed string. The null check
// and the report are inferred. An event name supplied as an array cannot be null.
class ScriptEventName : public BSFixedString
{
public:
    // Pools the name and reports a missing one.
    explicit ScriptEventName(const char* a_name) : BSFixedString(a_name)
    {
        if (!a_name) {
            ReportMissingEventName();
        }
    }
};
