// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1556360 BSEffectShaderMaterial::DoIsCopy_1412FE7D0
// CI hash: 0x1556360 ?DoIsCopy@BSEffectShaderMaterial@@UEAA_NPEAVBSShaderMaterial@@@Z
// Adapted bodies: none
#include "BSEffectShaderMaterial_1556360.h"

// Compares base shader fields, falloff/color scalars, mode bytes, and texture pointers.
bool BSEffectShaderMaterial::DoIsCopy(BSShaderMaterial* a_other)
{
    bool isCopy = BSShaderMaterial::DoIsCopy(a_other);
    if (isCopy) {
        const auto* other = static_cast<const BSEffectShaderMaterial*>(a_other);
        isCopy = falloffStartAngle == other->falloffStartAngle &&
                 falloffStopAngle == other->falloffStopAngle &&
                 falloffStartOpacity == other->falloffStartOpacity &&
                 falloffStopOpacity == other->falloffStopOpacity &&
                 softFalloffDepth == other->softFalloffDepth &&
                 baseColorR == other->baseColorR &&
                 baseColorG == other->baseColorG &&
                 baseColorB == other->baseColorB &&
                 baseColorA == other->baseColorA &&
                 baseColorScale == other->baseColorScale &&
                 effectClampMode == other->effectClampMode &&
                 lightingInfluence == other->lightingInfluence &&
                 sourceTexture == other->sourceTexture &&
                 greyscaleTexture == other->greyscaleTexture;
    }
    return isCopy;
}
