// Source exposure: mixed (sibling sources; community declarations; public symbol names; merged units; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: DataItem::IsVisible and DataItem::StartFading from the cited sibling bodies and the merged units 0x18a8c0 and 0x18a980, corrected to the pinned image listing; DataItem::IsExpired, IsFading and Reset from the merged units 0x18a870, 0x18a930 and 0x189ea0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_1_f2.cpp:246
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_1_o2.cpp:668
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// ExtraAttachedArrows3D, DataItem, arrow3D, timeStamp, source, data, nextStorage, oldestStorage, BGSProjectile, GetType, IsNotEqual, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraAttachedArrows3D::Update: SYMBOLS(fo4-pdb); that this function is the one of that name is a guess
// DataItem::IsVisible: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetTickCount: OBSERVED; the Windows import, declared as in the merged ExtraAttachedArrows3D_18a870.h
// g_fAttachedArrowAgeMax2077620: OBSERVED; named after the setting's own name in the image
// DataItem::IsExpired, IsFading, StartFading, Reset, GetFadeNode, TestBit, kMemoryContext, kIgnoreFadeBit (bit number of the community header's kIgnoreFade), kFadingOut, kTicksPerSecond, g_fadeEnabled20d663c, a_fade, a_flags, a_bit, now, age, node, fade, context, unk2C: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSTArray_3ac6e0.h"
#include "../../bsmain/Setting_116fda0.h"
#include "../../gamebryo/nimain/NiAVObject_150ed00.h"
#include "../../gamebryo/nimain/NiPointer_194880.h"
#include "BSExtraData_1872d0.h"
#include "../forms/TaskQueueInterface_189ea0.h"

class BGSProjectile;

// The Windows clock in milliseconds.
extern "C" __declspec(dllimport) std::uint32_t GetTickCount();

extern bool    g_fadeEnabled20d663c;           // rva: 0x20d663c
extern Setting g_fAttachedArrowAgeMax2077620;  // rva: 0x2077620

// Whether one bit of a flag word is set.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// The arrows that stick in a reference, kept in a ring.
class ExtraAttachedArrows3D : public BSExtraData
{
public:
    // guess: the allocation context of the extra data.
    static constexpr std::uint32_t kMemoryContext = 0x61;

    // One arrow.
    struct DataItem
    {
        static constexpr std::uint32_t kIgnoreFadeBit = 15;  // in NiAVObject::flags
        static constexpr std::uint8_t  kFadingOut = 1 << 0;  // in NiAVObject::flags02

        // guess: whether the arrow has been there for as long as the setting allows; also compiled at 0x18a870.
        bool IsExpired() const
        {
            constexpr float     kTicksPerSecond = 1000.0f;
            const std::uint32_t now = GetTickCount();
            const float         age = static_cast<float>(now - timeStamp);
            return age >= g_fAttachedArrowAgeMax2077620.GetFloat() * kTicksPerSecond;
        }

        // The arrow's model as a fade node, or null.
        BSFadeNode* GetFadeNode() const { return arrow3D ? arrow3D->AsFadeNode() : nullptr; }

        // Whether the arrow's model still shows; also compiled at 0x18a8c0.
        bool IsVisible() const
        {
            const BSFadeNode* const node = GetFadeNode();
            if (node && !TestBit(node->flags, kIgnoreFadeBit) && g_fadeEnabled20d663c && node->currentFade <= 0.0f) {
                return false;
            }
            if (node && (node->flags02 & kFadingOut)) {
                const float fade = node->currentFade;
                return fade != 1.0f;
            }
            return true;
        }

        // guess: whether the arrow's model is between shown and hidden; also compiled at 0x18a930.
        bool IsFading() const
        {
            const BSFadeNode* const node = GetFadeNode();
            if (node) {
                if (node->flags02 & kFadingOut) {
                    return true;
                }
                if (node->currentFade > 0.0f && node->currentFade < 1.0f) {
                    return true;
                }
            }
            return false;
        }

        // Starts to fade the arrow's model out; also compiled at 0x18a980.
        void StartFading()
        {
            BSFadeNode* const node = GetFadeNode();
            if (node) {
                node->flags &= ~(1u << kIgnoreFadeBit);
                node->flags02 |= kFadingOut;
            }
        }

        // Takes the arrow's model out of the scene, now or through the task queue, and empties the record.
        void Reset()
        {
            AutoMemContext context(kMemoryContext);
            if (arrow3D && arrow3D->parent) {
                if (IsTaskPoolRequired()) {
                    TaskQueueInterface::GetSingleton()->QueueNodeDetach(arrow3D);
                } else {
                    arrow3D->parent->DetachChild2(arrow3D);
                }
            }
            arrow3D = nullptr;
            timeStamp = 0;
            source = nullptr;
        }

        NiPointer<NiAVObject> arrow3D;    // 00
        std::uint64_t         timeStamp;  // 08
        BGSProjectile*        source;     // 10
    };
    static_assert(sizeof(DataItem) == 0x18, "DataItem size");

    ~ExtraAttachedArrows3D() override;                                  // 00
    std::uint32_t GetType() const override;                             // 01
    bool          IsNotEqual(const BSExtraData* a_rhs) const override;  // 02

    void Update(bool a_fade);  // compared: 0x18a070

    BSTArray<DataItem> data;           // 10
    std::uint16_t      nextStorage;    // 28
    std::uint16_t      oldestStorage;  // 2A
    std::uint32_t      unk2C;          // 2C
};
static_assert(sizeof(ExtraAttachedArrows3D) == 0x30, "ExtraAttachedArrows3D size");
