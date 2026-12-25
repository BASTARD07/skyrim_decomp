// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5491e0 MakeFormPath5491e0
// CI hash: 0x5491e0 ?MakeFormPath5491e0@@YA_NPEBVForm5491e0@@AEAUPath5491e0@@@Z
// Adapted bodies: none
#include "FreeFunction_5491e0.h"

// Turns a file name into the path of its animation file; repeated from the unit of 0x549180, because the compiler expands it here.
inline bool MakePath(const char* a_file, Path5491e0& a_path)
{
    bool       isMade = false;
    Path5491e0 folder;
    if (SplitPathec10e0(a_file, a_path, folder)) {
        a_path.Append3bacf0(g_animationSuffix17f40f4);
        isMade = true;
    }
    return isMade;
}

// Gives the path that belongs to a form; false when there is none. A character has a name for it, other forms have a file.
bool MakeFormPath5491e0(const Form5491e0* a_form, Path5491e0& a_path)
{
    switch (a_form->formType) {
    case Form5491e0::kActorBase: {
        Name5491e0 name;
        a_form->GetName3be2e0(name);
        a_path.Set(name.text, 0);
        return name.GetLength() != 0;
    }
    default:
        return MakePath(a_form->GetFile1eb3f0(), a_path);
    }
}
