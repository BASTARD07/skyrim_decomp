// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: NiQuaternion::FromEulerAnglesXYZ.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xef9110 NiQuaternion::FromEulerAnglesXYZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ba0000_9_o2.cpp:24
// Adapted bodies: NiQuaternion::FromEulerAnglesXYZ, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// fCosX, fCosY, fCosZ, fSinX, fSinY, fSinZ, fCosYCosZ, fSinYSinZ: GUESS(low); names chosen here
#include "NiQuaternion_ef9110.h"

// Builds the rotation from its angles about the three axes; the turns about x and z run the other way than the one about y.
void NiQuaternion::FromEulerAnglesXYZ(float a_xAngle, float a_yAngle, float a_zAngle)
{
    a_xAngle = a_xAngle * -0.5f;
    float fCosX = cosf(a_xAngle);
    a_yAngle = a_yAngle * 0.5f;
    float fCosY = cosf(a_yAngle);
    a_zAngle = a_zAngle * -0.5f;
    float fCosZ = cosf(a_zAngle);
    float fSinX = sinf(a_xAngle);
    float fSinY = sinf(a_yAngle);
    float fSinZ = sinf(a_zAngle);

    float fCosYCosZ = fCosY * fCosZ;
    float fSinYSinZ = fSinY * fSinZ;
    m_fW = fCosX * fCosYCosZ + fSinX * fSinYSinZ;
    m_fX = fSinX * fCosYCosZ - fCosX * fSinYSinZ;
    m_fY = fCosX * fSinY * fCosZ + fSinX * fCosY * fSinZ;
    m_fZ = fCosX * fCosY * fSinZ - fSinX * fSinY * fCosZ;
}
