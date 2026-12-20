// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ImageSpaceEffect, ImageSpaceEffect::Function1553df0, ImageSpaceEffect::~ImageSpaceEffect, ImageSpaceEffect::Render, ImageSpaceEffect::Setup, ImageSpaceEffect::ShutDown, ImageSpaceEffect::BorrowTextures, ImageSpaceEffect::ReturnTextures, ImageSpaceEffect::IsActive, ImageSpaceEffect::UpdateParams, ImageSpaceEffect::SetRenderStates, ImageSpaceEffect::RestoreRenderStates: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTriShape, ImageSpaceEffectParam, ImageSpaceManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EffectArray1553df0, items, allotted, used, occupied, Reallot, AcquireBlockeac790, ReleaseBlockeaca30, Function1553df0: GUESS(low); minimal array view read from the listing
#pragma once

#include <cstddef>
#include <cstdint>

class BSTriShape;
class ImageSpaceEffectParam;
class ImageSpaceManager;

void* AcquireBlockeac790(std::size_t byteCount);
void  ReleaseBlockeaca30(void* block);

// Minimal growable-array view: pointer-sized items (first three arrays) or
// 32-bit items (fourth array), with used, allotted and occupied counts.
template <class T>
class EffectArray1553df0
{
public:
    // inlined at every call site here
    __forceinline void Reallot(std::uint32_t newAllotted)
    {
        if (newAllotted == allotted) {
            return;
        }

        if (newAllotted < used) {
            for (std::uint16_t i = static_cast<std::uint16_t>(newAllotted); i < used; ++i) {
                if (items[i] != T()) {
                    items[i] = T();
                    --occupied;
                }
            }
            used = static_cast<std::uint16_t>(newAllotted);
        }

        T* const previous = items;
        allotted = static_cast<std::uint16_t>(newAllotted);
        if (newAllotted != 0) {
            items = static_cast<T*>(AcquireBlockeac790(sizeof(T) * static_cast<std::uint16_t>(newAllotted)));
            for (std::uint16_t i = 0; i < used; ++i) {
                items[i] = previous[i];
            }
            for (std::uint16_t i = used; i < allotted; ++i) {
                items[i] = T();
            }
        } else {
            items = nullptr;
        }
        ReleaseBlockeaca30(previous);
    }

    T*             items;     // 00
    std::uint16_t  allotted;  // 08
    std::uint16_t  used;      // 0A
    std::uint16_t  occupied;  // 0C
    std::uint16_t  unk0E;     // 0E
    std::uint32_t  step;      // 10
};
static_assert(sizeof(EffectArray1553df0<void*>) == 0x18, "EffectArray1553df0<void*> size");
static_assert(sizeof(EffectArray1553df0<std::uint32_t>) == 0x18, "EffectArray1553df0<uint32_t> size");
static_assert(offsetof(EffectArray1553df0<void*>, allotted) == 0x08, "allotted offset");
static_assert(offsetof(EffectArray1553df0<void*>, used) == 0x0A, "used offset");
static_assert(offsetof(EffectArray1553df0<void*>, occupied) == 0x0C, "occupied offset");

class ImageSpaceEffect
{
public:
    virtual ~ImageSpaceEffect();  // 00
    virtual void Render(BSTriShape* a_shape, ImageSpaceEffectParam* a_param);  // 01
    virtual void Setup(ImageSpaceManager* a_manager, ImageSpaceEffectParam* a_param);  // 02
    virtual void ShutDown();  // 03
    virtual void BorrowTextures(ImageSpaceEffectParam* a_param);  // 04
    virtual void ReturnTextures();  // 05
    virtual bool IsActive();  // 06
    virtual bool UpdateParams(ImageSpaceEffectParam* a_param);  // 07
    virtual bool SetRenderStates(ImageSpaceEffectParam* a_param);  // 08
    virtual bool RestoreRenderStates(ImageSpaceEffectParam* a_param);  // 09
    void Function1553df0(std::uint32_t newAllotted);  // compared: 0x1553df0

    bool active;  // 08
    std::uint8_t unk09[0x0F];  // 09
    EffectArray1553df0<void*> first;  // 18
    EffectArray1553df0<void*> second;  // 30
    std::uint8_t unk48[0x18];  // 48
    EffectArray1553df0<void*> third;  // 60
    EffectArray1553df0<std::uint32_t> fourth;  // 78
};
static_assert(sizeof(ImageSpaceEffect) == 0x90, "ImageSpaceEffect size");
static_assert(offsetof(ImageSpaceEffect, first) == 0x18, "first offset");
static_assert(offsetof(ImageSpaceEffect, second) == 0x30, "second offset");
static_assert(offsetof(ImageSpaceEffect, third) == 0x60, "third offset");
static_assert(offsetof(ImageSpaceEffect, fourth) == 0x78, "fourth offset");
