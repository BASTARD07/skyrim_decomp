// Source exposure: mixed (pinned image listing, community declarations and project headers with CrashLogger and sibling credits).
// Code origin: original reconstruction with an adapted movie mode decoder.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRefCountNTSImpl, GPtr, GASObjectInterface, GASEnvironment, GASStringContext, version: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxCharacter::GetEnvironment, GFxMovieView::Advance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASValue: CRASHLOGGER_PDB(59818@2026.10.24)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xdd9260 Objdd9260::Functiondd9260
// Adapted bodies: Mode in the paired header generalizes Modedd91f0 from unmapped/support/FreeFunction_dd91f0.cpp (CC0-1.0).
// CI hash: 0xdd9260 ?Functiondd9260@Objdd9260@@QEAA_NAEBUKeyEventdd9260@@PEAI@Z
#include "Objdd9260.h"

// Queue a script handler, then translate activation keys into a press and a release.
bool Objdd9260::Functiondd9260(const KeyEventdd9260& event, std::uint32_t* mask)
{
    constexpr unsigned keyDown = 0x40;
    constexpr unsigned keyUp = 0x80;
    constexpr unsigned handled = 0x10000;
    auto* env = GetEnvironment();
    const auto name = event.Name(&env->stringContext);
    auto* movie = GetMovie();
    if (name.node->size > 0) {
        GASValue handler;
        if ((event.id == keyDown || event.id == keyUp) &&
            FindMember(&env->stringContext, name, &handler) && env->stringContext.version >= 6 &&
            movie->HasFocus(this, event.controller)) {
            auto* action = movie->queue.AddAction(4);
            if (action) {
                const auto copy = event;
                action->type = 2;
                action->target = this;
                action->script = nullptr;
                action->event = copy;
            }
        }
    }
    if (event.id == keyDown) {
        if ((*mask & handled) == 0) {
            KeyEventdd9260 keyPress;
            keyPress.id = 0x20000;
            keyPress.character = 0;
            keyPress.key = event.key;
            keyPress.ascii = event.ascii;
            keyPress.modifiers = 0;
            keyPress.controller = 0;
            if (Dispatch(keyPress)) {
                *mask |= handled;
            }
        }
        if (movie->HasFocus(this, event.controller) && (event.key == 13 || event.key == 32)) {
            if (IsButton() || movie->Mode(26) == 1) {
                Dispatch({ 0x400, 0, 13, 0, event.controller, 0 });
                // Keep the receiver alive across frame advancement and the release event.
                GPtr<Objdd9260> owner(this);
                movie->Advance(0.0f, 0);
                Dispatch({ 0x800, 0, 13, 0, event.controller, 0 });
            }
        }
    }
    return true;
}
