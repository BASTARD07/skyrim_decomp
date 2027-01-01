// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations; the sources of the included headers; the public Fallout 4 sibling, read after drafting).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x95b130 MainMenu::Call
// Adapted bodies: none.
// request: GUESS(low)
#include "MainMenu_95b130.h"

// Answers the functions the script of the main menu calls; the user data of a function is its number.
void MainMenu::Call(Params& a_params)
{
    switch (static_cast<MainMenuCallback95b130>(reinterpret_cast<std::intptr_t>(a_params.userData))) {
    case kKeepValues:
        KeepValues95b130(a_params.args[0], a_params.args[1]);
        Function6000e0(a_params.args, MoviePtr95b130(uiMovie));
        return;
    case kStartTextInput: {
        g_controlMap31a5690->AllowTextInput(true);
        VirtualKeyboardInfo request;
        request.shownText = nullptr;
        request.owner = nullptr;
        request.cancelled = nullptr;
        request.unk24 = false;
        request.unk25 = false;
        if (a_params.argCount >= 1 && IsString95b130(a_params.args[0])) {
            request.shownText = GetString95b130(a_params.args[0]);
        }
        if (a_params.argCount >= 2 && IsBool95b130(a_params.args[1])) {
            request.unk25 = a_params.args[1].boolean;
        }
        request.lengthLimit = kTextLengthLimit;
        request.accepted = &Function95dfb0;
        g_inputDeviceManager3204b30->GetVirtualKeyboard()->Slot0B(&request);
        return;
    }
    case kStopTextInput:
        g_controlMap31a5690->AllowTextInput(false);
        return;
    case kCallback10:
        Function60f4f0();
        return;
    case kCallback12:
        Function95ce80();
        return;
    // The other registered functions do nothing here.
    case kCallback1:
    case kCallback4:
    case kCallback5:
    case kCallback6:
    case kCallback7:
    case kCallback8:
    case kCallback9:
    case kCallback11:
        return;
    }
}
