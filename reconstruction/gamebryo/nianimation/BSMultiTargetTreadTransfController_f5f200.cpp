// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf5f200 BSMultiTargetTreadTransfController::GuaranteeTimeRange_140CCEA40
// CI hash: 0xf5f200 ?GuaranteeTimeRange@BSMultiTargetTreadTransfController@@QEAAXMM@Z
// Adapted bodies: none
#include "BSMultiTargetTreadTransfController_f5f200.h"

void BSMultiTargetTreadTransfController::GuaranteeTimeRange(float a_startTime, float a_endTime)
{
    for (std::uint16_t i = 0; i < numTargets; ++i) {
        targets[i].GuaranteeTimeRange(a_startTime, a_endTime);
    }
}
