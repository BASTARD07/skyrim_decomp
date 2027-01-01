// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: the declaration follows the community class
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Setting: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsmain/Setting_116fda0.h
// Setting::Data, Data::b, Data::i, Data::u, Data::f, Data::s, Setting::data, Setting::name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include "../../bsmain/Setting_116fda0.h"

static_assert(offsetof(Setting, data) == 0x08, "Setting::data offset");
static_assert(sizeof(Setting) == 0x18, "Setting size");
