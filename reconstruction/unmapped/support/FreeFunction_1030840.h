// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; DirectXMath types and XMLoadFloat3PK come from the Windows SDK header included below; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function1030840: GUESS(low)
#pragma once

#define NDEBUG
#include <DirectXPackedVector.h>

DirectX::XMVECTOR Function1030840(const DirectX::PackedVector::XMFLOAT3PK* a_source);
