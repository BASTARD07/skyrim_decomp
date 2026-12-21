// Source exposure: mixed (pinned-image observations; community declarations).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xffc9c0 BSProceduralLightningController::SaveBinary
// Adapted bodies: none
#include "BSProceduralLightningController_ffc9c0.h"

// Saves the base data, the nine interpolator links, the two records and the final link.
void BSProceduralLightningController::SaveBinary(NiStream& a_stream)
{
    NiInterpController::SaveBinary(a_stream);
    NiObject* const* current = interpolators;
    std::size_t remaining = 9;
    do {
        a_stream.SaveLinkID(*current);
        ++current;
    } while (--remaining != 0);
    unk150.Save(a_stream);
    unk158.Save(a_stream);
    a_stream.SaveLinkID(link);
}
