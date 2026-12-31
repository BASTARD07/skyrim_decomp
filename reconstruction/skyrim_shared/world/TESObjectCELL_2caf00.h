// Source exposure: mixed (pinned-image analysis; community and permitted sibling declarations).
// Code origin: original; handwritten from pinned-image observations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, LOADED_CELL_DATA, loadedData, portalGraph, BSPortalGraph, NiRefObject, DeleteThis, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPortalGraph: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the reference-counting base is declared.
// NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiRefObject.h
// TESObjectCELL::Function2caf00: GUESS(low); placeholder pending name evidence.
// Adapted bodies: none in this file. The reference counting is in gamebryo/nimain/NiRefObject.h, credited there.
#pragma once

#include <cstddef>

#include "../../gamebryo/nimain/NiRefObject.h"
#include "TESObjectCELL_2bf630.h"

static_assert(offsetof(NiRefObject, _refCount) == 0x08, "community layout");
class BSPortalGraph : public NiRefObject {};
