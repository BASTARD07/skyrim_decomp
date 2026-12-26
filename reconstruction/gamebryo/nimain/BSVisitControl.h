// Source exposure: community declarations (CommonLibSSE-NG).
// Code origin: declaration as CommonLibSSE-NG has it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSVisitControl, kContinue, kStop: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

// What a visitor of the scene graph answers for one node: go on with the walk, or end it.
enum class BSVisitControl : std::uint32_t
{
    kContinue,
    kStop
};
