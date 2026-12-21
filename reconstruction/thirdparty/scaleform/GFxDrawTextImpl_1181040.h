// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// GFxDrawTextImpl, GFxDrawTextImpl::ClearFilters, GFxDrawTextImpl::SetFilters, GRefCountImplCore, GRefCountImplCore::~GRefCountImplCore: CRASHLOGGER_PDB(59818@2026.10.24)
// GRefCountImpl, GRefCountBase, TextFilterState, DrawTextFilter, SetDefaultShadow, InitByDefaultValues, refCount, unk0C, blurX, blurY, blurStrength, shadowFlags, shadowBlurX, shadowBlurY, shadowStrength, shadowAlpha, shadowFlags2, shadowAngle, shadowDistance, shadowOffsetX, shadowOffsetY, shadowColor, defaultShadowColor, type, color, flags, angle, distance, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GRefCountImplCore
{
public:
    GRefCountImplCore()
        : refCount(1)
    {
    }

    virtual ~GRefCountImplCore();

    volatile std::int32_t refCount;  // volatile: GRefCountImplCore reference count shared across threads
    std::uint32_t unk0C;
};
static_assert(offsetof(GRefCountImplCore, refCount) == 0x08, "GRefCountImplCore::refCount offset");
static_assert(sizeof(GRefCountImplCore) == 0x10, "GRefCountImplCore size");

class GRefCountImpl : public GRefCountImplCore
{
public:
    GRefCountImpl()
        : GRefCountImplCore()
    {
    }
};

class GRefCountBase : public GRefCountImpl
{
public:
    GRefCountBase()
        : GRefCountImpl()
    {
    }
};

class TextFilterState : public GRefCountBase
{
public:
    TextFilterState()
        : blurX(0)
        , blurY(0)
        , blurStrength(0x10)
        , shadowColor(0)
        , defaultShadowColor(0)
    {
        SetDefaultShadow();
    }

    void SetDefaultShadow()
    {
        shadowFlags = 0x80;
        shadowBlurX = 0x40;
        shadowBlurY = 0x40;
        shadowStrength = 0x10;
        shadowAlpha = 0xFF;
        shadowFlags2 = 0;
        shadowAngle = 450;
        shadowDistance = 80;
        shadowOffsetX = 57;
        shadowOffsetY = 57;
    }

    std::uint8_t blurX;
    std::uint8_t blurY;
    std::uint8_t blurStrength;
    std::uint8_t shadowFlags;
    std::uint8_t shadowBlurX;
    std::uint8_t shadowBlurY;
    std::uint8_t shadowStrength;
    std::uint8_t shadowAlpha;
    std::uint8_t shadowFlags2;
    std::int16_t shadowAngle;
    std::int16_t shadowDistance;
    std::int16_t shadowOffsetX;
    std::int16_t shadowOffsetY;
    std::uint32_t shadowColor;
    std::uint32_t defaultShadowColor;
};
static_assert(offsetof(TextFilterState, blurX) == 0x10, "TextFilterState::blurX offset");
static_assert(offsetof(TextFilterState, shadowBlurX) == 0x14, "TextFilterState::shadowBlurX offset");
static_assert(offsetof(TextFilterState, shadowFlags2) == 0x18, "TextFilterState::shadowFlags2 offset");
static_assert(offsetof(TextFilterState, shadowAngle) == 0x1A, "TextFilterState::shadowAngle offset");
static_assert(offsetof(TextFilterState, shadowOffsetX) == 0x1E, "TextFilterState::shadowOffsetX offset");
static_assert(offsetof(TextFilterState, shadowColor) == 0x24, "TextFilterState::shadowColor offset");
static_assert(offsetof(TextFilterState, defaultShadowColor) == 0x28, "TextFilterState::defaultShadowColor offset");
static_assert(sizeof(TextFilterState) == 0x30, "TextFilterState size");

struct DrawTextFilter
{
    explicit DrawTextFilter(std::uint32_t filterType = 0)
        : type(filterType)
    {
        InitByDefaultValues();
    }

    void InitByDefaultValues()
    {
        TextFilterState defaults;
        blurX = static_cast<float>(defaults.blurX) / 16.0f;
        blurY = static_cast<float>(defaults.blurY) / 16.0f;
        blurStrength = static_cast<float>(defaults.blurStrength) * 100.0f / 16.0f;
        flags = defaults.shadowFlags;
        color = defaults.shadowColor | (static_cast<std::uint32_t>(defaults.shadowAlpha) << 24);
        angle = static_cast<float>(defaults.shadowAngle) / 10.0f;
        distance = static_cast<float>(defaults.shadowDistance) / 20.0f;
    }

    std::uint32_t type;
    float blurX;
    float blurY;
    float blurStrength;
    std::uint32_t color;
    std::uint8_t flags;
    float angle;
    float distance;
};
static_assert(offsetof(DrawTextFilter, blurX) == 0x04, "DrawTextFilter::blurX offset");
static_assert(offsetof(DrawTextFilter, blurStrength) == 0x0C, "DrawTextFilter::blurStrength offset");
static_assert(offsetof(DrawTextFilter, color) == 0x10, "DrawTextFilter::color offset");
static_assert(offsetof(DrawTextFilter, flags) == 0x14, "DrawTextFilter::flags offset");
static_assert(offsetof(DrawTextFilter, angle) == 0x18, "DrawTextFilter::angle offset");
static_assert(offsetof(DrawTextFilter, distance) == 0x1C, "DrawTextFilter::distance offset");
static_assert(sizeof(DrawTextFilter) == 0x20, "DrawTextFilter size");

class GFxDrawTextImpl
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void SetFilters(const DrawTextFilter* filters, std::size_t filtersCount);

    void ClearFilters();  // compared: 0x1181040
};
