// Source exposure: mixed (pinned image listing and declarations via the included project headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// FreeFunction_e21180: GUESS(low) STANDIN; the same test as FreeFunction_e21390, for a shape that keeps its paths in a list
// HitShapeBase, HitCharacter, HitTransform, HitBounds, TransformRef: from FreeFunction_e21390.h, labelled there
// ShapeDatae21f10, PathReadere21f10, TestPaths: from FreeFunction_e21f10.h, labelled there
#pragma once

#include "../../thirdparty/scaleform/FreeFunction_e21f10.h"
#include "FreeFunction_e21390.h"

// Says whether a point lies on the shape; with precise unset the limits of the shape decide alone.
bool FreeFunction_e21180(ShapeDatae21f10* shape, const GPointF& point, bool precise, HitCharacter* character);
