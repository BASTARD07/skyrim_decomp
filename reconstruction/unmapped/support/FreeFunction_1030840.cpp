// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; delegates to the Windows SDK DirectXMath header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// 0x1030840 DirectX::PackedVector::XMLoadFloat3PK
// CI hash: 0x1030840 ?XMLoadFloat3PK@PackedVector@DirectX@@YQ?AT__m128@@PEBUXMFLOAT3PK@12@@Z
// Adapted bodies: none.
#include "FreeFunction_1030840.h"

// Unpacks an R11G11B10 unsigned floating-point triple into an XMVECTOR.
DirectX::XMVECTOR Function1030840(const DirectX::PackedVector::XMFLOAT3PK* a_source)
{
    return DirectX::PackedVector::XMLoadFloat3PK(a_source);
}
