// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd1e890 GASEnvironment::FindRootd1e890
// CI hash: 0xd1e890 ?FindRootd1e890@GASEnvironment@@QEAAPEAW4RootResultd1e890@@PEAW42@AEBURootLookupd1e890@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
#include "GASEnvironment_d1e890.h"

// Compares the name with the two fixed names, exactly for the newer versions of the movie file, and otherwise reads it
// as the name of a level.
RootResultd1e890* GASEnvironment::FindRootd1e890(RootResultd1e890* a_result, const RootLookupd1e890& a_lookup)
{
    const GASGlobalContext* const context = globalContext;
    const GASString&              name = *a_lookup.name;
    if (version > kLastVersionIgnoringCase) {
        if (context->Equals(GASGlobalContext::kRootName, name)) {
            a_lookup.result->SetAsCharacter(target->GetRootMovie(0));
            *a_result = RootResultd1e890::kFound;
            return a_result;
        }
        if (context->Equals(GASGlobalContext::kGlobalName, name)) {
            a_lookup.result->SetAsObject(context->globalObject);
            *a_result = RootResultd1e890::kFound;
            return a_result;
        }
    } else {
        if (context->EqualsIgnoringCase(GASGlobalContext::kRootName, name)) {
            a_lookup.result->SetAsCharacter(target->GetRootMovie(0));
            *a_result = RootResultd1e890::kFound;
            return a_result;
        }
        if (globalContext->EqualsIgnoringCase(GASGlobalContext::kGlobalName, *a_lookup.name)) {
            a_lookup.result->SetAsObject(globalContext->globalObject);
            *a_result = RootResultd1e890::kFound;
            return a_result;
        }
    }

    char*              end = nullptr;
    const std::int32_t level = Functiond4c9c0(a_lookup.name->c_str(), &end, version > kLastVersionIgnoringCase);
    if (level != -1 && *end == 0) {
        if (GFxASCharacter* const movie = target->GetLevelMovie(level)) {
            a_lookup.result->SetAsCharacter(movie);
            *a_result = RootResultd1e890::kFound;
            return a_result;
        }
        *a_result = RootResultd1e890::kNoSuchLevel;
        return a_result;
    }
    *a_result = RootResultd1e890::kNotRoot;
    return a_result;
}
