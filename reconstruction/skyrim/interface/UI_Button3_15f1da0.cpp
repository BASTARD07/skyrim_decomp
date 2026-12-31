// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// 0x15f1da0 UI_Button3::Press
// Adapted bodies: none
#include "UI_Button3_15f1da0.h"

// Plays the button's sound and runs its actions, if the button is visible and active.
void UI_Button3::Press()
{
    if (!visible || !active) {
        return;
    }

    // The values of the button's sound setting.
    enum { kSilent, kAccept, kCancel, kFocus };
    const char* name;
    switch (sound) {
    case kSilent:
        name = nullptr;
        break;
    case kAccept:
        name = kAcceptSound;
        break;
    case kCancel:
        name = kCancelSound;
        break;
    case kFocus:
        name = kFocusSound;
        break;
    default:
        // NOTE: original also plays the focus sound for a value that is not listed.
        name = kFocusSound;
        break;
    }

    if (name) {
        SendHostEvent(kHostEvent_PlaySound, name);
    }

    for (std::size_t index = 0; index < actions.size(); ++index) {
        const auto& action = actions[index];
        if (!action) {
            // Calling an empty function object is an error that the C++ library's DLL raises.
            BadCall1609bc0();
        }
        action();
    }
}
