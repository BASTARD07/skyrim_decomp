// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x424410 BSFaceGenAnimationData::Function424410
// CI hash: 0x424410 ?Function424410@BSFaceGenAnimationData@@QEAAX_N0@Z
// Adapted bodies: none
#include "BSFaceGenAnimationData_424410.h"

// guess: holds the face in its current expression, or lets go and fades every keyframe back, at once when asked.
void BSFaceGenAnimationData::Function424410(bool a_enable, bool a_immediate)
{
    const bool held = expressionsHeld;
    if (a_enable) {
        if (held) {
            return;
        }
        Function4241d0(a_immediate ? 0.0f : 1.0f, true, true, false, true);
        expressionsHeld = a_enable;
    } else {
        if (!held) {
            return;
        }
        expressionsHeld = false;
        const float fadeTime = a_immediate ? 0.0f : 1.0f;
        lock.Lock(0);
        Function4249c0();
        expressionKeyFrame.SetTimer(0.0f);
        if (fadeTime > 0.0f) {
            // Every weight starts at zero; only the first fifteen are listed.
            float weights[kExpressionCount] = { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f };
            if (!exprOverride) {
                Function4246c0(weights);
            }
        } else if (!expressionKeyFrame.isUpdated) {
            expressionKeyFrame.Restart(true);
        }
        modifier1.SetTimer(0.0f);
        if (!(fadeTime > 0.0f)) {
            modifier1.Restart(true);
        }
        phoneme1.SetTimer(0.0f);
        if (!(fadeTime > 0.0f)) {
            phoneme1.Restart(true);
        }
        dialogueData = DialogueHandle(nullptr);
        expressionKeyFrame2.SetTimer(0.0f);
        if (!(fadeTime > 0.0f)) {
            expressionKeyFrame2.Restart(true);
        }
        modifierKeyFrame.SetTimer(0.0f);
        if (!(fadeTime > 0.0f)) {
            modifierKeyFrame.Restart(true);
        }
        phenomeKeyFrame.SetTimer(0.0f);
        if (!(fadeTime > 0.0f)) {
            phenomeKeyFrame.Restart(true);
        }
        if (fadeTime == 0.0f) {
            expression3.Restart(true);
            modifier3.Restart(true);
            phoneme3.Restart(true);
        }
        lock.Unlock();
        expressionChanged = true;
    }
    pendingUpdate = true;
}
