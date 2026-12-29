// Source exposure: mixed (thirdparty/scaleform/GASFnCall_d0c840.h and FilterArrayd30970_d30970.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// GASEnvironment, GASObject: from thirdparty/scaleform/GASFnCall_d0c840.h, labelled there
// GFxPlaceObjectUnpackedData, GRenderer and their members: from thirdparty/scaleform/FilterArrayd30970_d30970.h, labelled there
// GASBitmapFilterObject, a_environment, a_filterType, a_mode, filter: GUESS(low) STANDIN; the constructors of the filter objects that scripts make call it with a mode of their own
// g_blurXName_1a29b68, g_blurYName_1a29b70, g_strengthName_1a3a218, g_knockoutName_1a3a208, g_qualityName_1842938: GUESS(low); named after the script properties whose names they hold
// SetColorKeepAlpha, ToAlpha, SetInner, a_color, a_rgb, a_opacity, a_inner, alpha: GUESS(low)
// SetDistance, SetAngle, SetDistanceInPixels, SetAngleInDegrees, a_distance, a_angle, a_pixels, a_degrees: GUESS(low); the units are those of the filter record and those a script uses
// Options, kKnockout, kHideObject, SetKnockout, SetHideObject, a_knockout, a_hideObject: GUESS(low); named after the filter modes that go with them
#pragma once

#include <cstddef>
#include <cstdint>

#include "FilterArrayd30970_d30970.h"
#include "GASFnCall_d0c840.h"

extern const char g_blurXName_1a29b68[];     // 0x1a29b68, the script name of the width of the blur
extern const char g_blurYName_1a29b70[];     // 0x1a29b70, the script name of the height of the blur
extern const char g_strengthName_1a3a218[];  // 0x1a3a218, the script name of the strength
extern const char g_knockoutName_1a3a208[];  // 0x1a3a208, the script name of the knockout option
extern const char g_qualityName_1842938[];   // 0x1842938, the script name of the number of passes

// Gives a color new red, green and blue values.
inline void SetColorKeepAlpha(GColor& a_color, std::uint32_t a_rgb)
{
    const std::uint8_t alpha = a_color.colorData.channels.alpha;
    a_color.colorData.raw = a_rgb;
    a_color.colorData.channels.alpha = alpha;
}

// Turns an opacity from zero to one into the alpha value of a color.
inline std::uint8_t ToAlpha(float a_opacity)
{
    return static_cast<std::uint8_t>(a_opacity * 255.0F);
}

// The script object that the objects of the filter classes (blur, glow, drop shadow and so on) share.
// The merged constructors unmapped/support/FreeFunction_de1d90.h and FreeFunction_de5090.h call this one through
// stand-ins that leave out the members and give the parameters other types. So does the merged ScriptFilter_de03d0.h, which
// passes a GASStringContext. Here it is a GASEnvironment, because it goes on to the constructor at 0xd10f50, which the merged
// Ownerd85800_d85800.h declares with one.
class GASBitmapFilterObject : public GASObject
{
public:
    // Options in the first byte of the record, above the kind of the filter.
    enum Options : std::uint8_t
    {
        kKnockout = 0x20,
        kHideObject = 0x40
    };

    GASBitmapFilterObject(GASEnvironment* a_environment, std::uint32_t a_filterType, std::uint32_t a_mode);  // compared: 0xddd540
    ~GASBitmapFilterObject() override;

    // Sets how far the effect is moved, in twentieths of a pixel. The offset follows every change of the distance or the angle.
    // NOTE: original does so for a new object too, which has no angle yet; the functions that make a filter call SetAngle next.
    // inline: 0xddef10, 0xde0cc0 and 0xde3aa0, compared functions that contain it, are its only users.
    void SetDistance(std::uint16_t a_distance)
    {
        filter.distance = a_distance;
        filter.blurFilterParams.offset = filter.GetOffset();
    }

    // Sets the direction in which the effect is moved, in tenths of a degree.
    // inline: 0xddef10, 0xde0cc0 and 0xde3aa0, compared functions that contain it, are its only users.
    void SetAngle(std::uint16_t a_angle)
    {
        filter.angle = a_angle;
        filter.blurFilterParams.offset = filter.GetOffset();
    }

    // Sets the distance as a script gives it, in pixels.
    // inline: 0xddef10 and 0xde3aa0, compared functions that contain it, are its only users.
    void SetDistanceInPixels(std::int32_t a_pixels)
    {
        SetDistance(static_cast<std::uint16_t>(a_pixels * 20));
    }

    // Sets the angle as a script gives it, in degrees.
    // inline: 0xddef10 and 0xde3aa0, compared functions that contain it, are its only users.
    void SetAngleInDegrees(std::int32_t a_degrees)
    {
        SetAngle(static_cast<std::uint16_t>(a_degrees * 10));
    }

    // Sets whether the effect lies inside the area of the object.
    void SetInner(bool a_inner)
    {
        if (a_inner) {
            filter.blurFilterParams.mode |= GRenderer::Filter_Inner;
        } else {
            filter.blurFilterParams.mode &= ~GRenderer::Filter_Inner;
        }
    }

    // Sets whether the effect leaves out the area of the object.
    void SetKnockout(bool a_knockout)
    {
        if (a_knockout) {
            filter.filterType |= kKnockout;
            filter.blurFilterParams.mode |= GRenderer::Filter_Knockout;
        } else {
            filter.filterType &= ~kKnockout;
            filter.blurFilterParams.mode &= ~GRenderer::Filter_Knockout;
        }
    }

    // Sets whether only the effect is drawn, without the object.
    void SetHideObject(bool a_hideObject)
    {
        if (a_hideObject) {
            filter.filterType |= kHideObject;
            filter.blurFilterParams.mode |= GRenderer::Filter_HideObject;
        } else {
            filter.filterType &= ~kHideObject;
            filter.blurFilterParams.mode &= ~GRenderer::Filter_HideObject;
        }
    }

    GFxPlaceObjectUnpackedData::Filter filter;  // 68
};
static_assert(offsetof(GASBitmapFilterObject, filter) == 0x68, "GASBitmapFilterObject::filter offset");
static_assert(sizeof(GASBitmapFilterObject) == 0x108, "GASBitmapFilterObject size");
