// Source exposure: mixed (the pinned image listing; the platform's DirectXMath header, included and not copied).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x43fdb0 Helper43fdb0
// CI hash: 0x43fdb0 ?Helper43fdb0@@YAMMH@Z
// Adapted bodies: none.
// Sine, Cosine, SineAndCosine, ScaledSineSum, a_angles, a_scales, a_sine, a_cosine: GUESS(low)
// angle, square, cube, power, fourth, fifth, sixth, seventh, sine, cosine, result, value, time, product: GUESS(low)
#include "FreeFunction_43fdb0.h"

using namespace DirectX;

// The sines of four angles, close to the exact values: a polynomial up to the seventh power.
inline XMVECTOR Sine(FXMVECTOR a_angles)
{
    const XMVECTOR angle = XMVectorModAngles(a_angles);
    const XMVECTOR square = XMVectorMultiply(angle, angle);
    XMVECTOR power = XMVectorMultiply(square, angle);
    XMVECTOR result = XMVectorAdd(XMVectorMultiply(XMVectorReplicatePtr(&g_sineCubed18c0e04), power), angle);
    power = XMVectorMultiply(power, square);
    result = XMVectorAdd(XMVectorMultiply(XMVectorReplicatePtr(&g_sineFifth18c0e08), power), result);
    power = XMVectorMultiply(power, square);
    return XMVectorAdd(XMVectorMultiply(XMVectorReplicatePtr(&g_sineSeventh18c0e0c), power), result);
}

// The cosines of four angles, close to the exact values: a polynomial up to the sixth power.
inline XMVECTOR Cosine(FXMVECTOR a_angles)
{
    const XMVECTOR angle = XMVectorModAngles(a_angles);
    const XMVECTOR square = XMVectorMultiply(angle, angle);
    const XMVECTOR fourth = XMVectorMultiply(square, square);
    const XMVECTOR sixth = XMVectorMultiply(fourth, square);
    XMVECTOR result = XMVectorMultiply(XMVectorReplicatePtr(&g_cosineSquared18c0e14), square);
    result = XMVectorAdd(result, XMVectorReplicatePtr(&g_cosineOne18c0e10));
    result = XMVectorAdd(result, XMVectorMultiply(XMVectorReplicatePtr(&g_cosineFourth18c0e18), fourth));
    return XMVectorAdd(result, XMVectorMultiply(XMVectorReplicatePtr(&g_cosineSixth18c0e1c), sixth));
}

// Both of the above for the same four angles.
inline void SineAndCosine(XMVECTOR* a_sine, XMVECTOR* a_cosine, FXMVECTOR a_angles)
{
    const XMVECTOR angle = XMVectorModAngles(a_angles);
    const XMVECTOR square = XMVectorMultiply(angle, angle);
    const XMVECTOR cube = XMVectorMultiply(square, angle);
    const XMVECTOR fourth = XMVectorMultiply(square, square);
    const XMVECTOR fifth = XMVectorMultiply(cube, square);
    const XMVECTOR sixth = XMVectorMultiply(cube, cube);
    const XMVECTOR seventh = XMVectorMultiply(fourth, cube);

    XMVECTOR cosine = XMVectorMultiply(XMVectorReplicatePtr(&g_cosineSquared18c0e14), square);
    cosine = XMVectorAdd(cosine, XMVectorReplicatePtr(&g_cosineOne18c0e10));
    cosine = XMVectorAdd(cosine, XMVectorMultiply(XMVectorReplicatePtr(&g_cosineFourth18c0e18), fourth));
    *a_cosine = XMVectorAdd(cosine, XMVectorMultiply(XMVectorReplicatePtr(&g_cosineSixth18c0e1c), sixth));

    XMVECTOR sine = XMVectorMultiply(XMVectorReplicatePtr(&g_sineCubed18c0e04), cube);
    sine = XMVectorAdd(sine, angle);
    sine = XMVectorAdd(sine, XMVectorMultiply(XMVectorReplicatePtr(&g_sineFifth18c0e08), fifth));
    *a_sine = XMVectorAdd(sine, XMVectorMultiply(XMVectorReplicatePtr(&g_sineSeventh18c0e0c), seventh));
}

// The sum of the sines of four angles, each scaled by the last part of a_scales. The first part of the result holds it.
inline XMVECTOR ScaledSineSum(FXMVECTOR a_angles, FXMVECTOR a_scales)
{
    const XMVECTOR sine = XMVectorMultiply(Sine(a_angles), XMVectorSplatW(a_scales));
    return XMVectorAdd(XMVectorAdd(XMVectorSplatW(sine), XMVectorSplatZ(sine)), XMVectorAdd(XMVectorSplatY(sine), sine));
}

// Gives the height of a mix of waves at a_value; a_mode picks the mix (see WaveMode).
float Helper43fdb0(float a_value, std::int32_t a_mode)
{
    const XMVECTOR value = XMLoadFloat(&a_value);
    XMVECTOR result;
    switch (a_mode) {
    case kTwoWaves: {
        XMVECTOR sine;
        XMVECTOR cosine;
        SineAndCosine(&sine, &cosine, XMVectorMultiply(XMVectorSplatX(value), g_waves18c1000));
        result = XMVectorAdd(XMVectorMultiply(sine, XMVectorSplatZ(g_waves18c1000)), XMVectorSplatY(cosine));
        break;
    }
    case kCosineProduct: {
        XMVECTOR sine;
        XMVECTOR cosine;
        SineAndCosine(&sine, &cosine, XMVectorMultiply(XMVectorSplatX(value), g_waves18c1010));
        result = XMVectorMultiply(XMVectorSplatZ(cosine), cosine);
        result = XMVectorMultiply(XMVectorSplatY(result), XMVectorMultiply(cosine, cosine));
        result = XMVectorAdd(result, XMVectorSplatW(XMVectorMultiply(sine, g_ripple18c1020)));
        break;
    }
    case kCosineProductAndSine: {
        const XMVECTOR time = XMVectorSplatX(value);
        const XMVECTOR cosine = Cosine(XMVectorMultiply(g_waves18c1030, time));
        const XMVECTOR sine = Sine(XMVectorMultiply(g_waves18c1040, time));
        const XMVECTOR product = XMVectorMultiply(XMVectorMultiply(XMVectorSplatW(cosine), XMVectorSplatZ(cosine)), XMVectorMultiply(XMVectorSplatY(cosine), cosine));
        result = XMVectorAdd(XMVectorMultiply(sine, XMVectorSplatY(g_waves18c1040)), product);
        break;
    }
    case kSineSum:
        result = ScaledSineSum(XMVectorMultiply(XMVectorSplatX(value), g_waves18c1030), g_waves18c1040);
        break;
    default:
        result = XMVectorSplatW(g_waves18c1000);
        break;
    }
    return XMVectorGetX(result);
}
