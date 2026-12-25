// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5491e0 MakeFormPath5491e0
// CI hash: 0x5491e0 ?MakeFormPath5491e0@@YA_NPEBVForm5491e0@@AEAUPath549180@@@Z
// Adapted bodies: none
#include "FreeFunction_5491e0.h"

// Splits a file name and adds the ending; the same steps as MakeAnimationPath549180, whose body the compiler has to see here.
inline bool MakePath(const char* a_file, Path549180& a_path)
{
    bool       isMade = false;
    Path549180 folder;
    if (SplitPathec10e0(a_file, a_path, folder)) {
        a_path.Append3bacf0(g_animationSuffix549180);
        isMade = true;
    }
    return isMade;
}

// Returns whether there is a path. An actor base gives a name for it, other forms give a file.
bool MakeFormPath5491e0(const Form5491e0* a_form, Path549180& a_path)
{
    switch (a_form->formType) {
    case Form5491e0::kActorBase: {
        BSFixedString name;
        a_form->GetName3be2e0(name);
        a_path.Set(name.value, 0);
        return name.HasValue() != 0;
    }
    default:
        return MakePath(a_form->GetFile1eb3f0(), a_path);
    }
}
