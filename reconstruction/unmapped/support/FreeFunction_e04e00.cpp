// Source exposure: mixed (community declarations through GRefCountImplCore.h; the pinned image listing).
// Code origin: clean-room reconstruction from the pinned SkyrimSE 1.7.104 binary.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe04e00 Functione04e00
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "FreeFunction_e04e00.h"

// guess: resolves or creates a GFxImageResource in the resource library from an image source and creator.
ImageResource_e04e00* Functione04e00(
    void*                a_self,
    ResourceLib_e04e00*  a_lib,
    void*                a_arg2,
    ImageCreator_e04e00* a_creator,
    std::uint64_t        a_arg5,
    std::uint64_t        a_arg6,
    bool                 a_arg7)
{
    ResourceKey_e04e00 key(&g_keyInterface_e04e00, a_self);
    BindHandle_e04e00 bh;
    ImageResource_e04e00* res = nullptr;

    if (a_lib->BindResourceKey(&bh, key) == 3) {
        OwnedPtr_e04e00<GRefCountNTSImpl> img(LoadImage_e04710(a_self, a_arg2, a_lib->heap));
        if (img.ptr != nullptr) {
            ImageCreateInfo_e04e00 info;
            info.unk00 = 1;
            info.unk08 = 0;
            info.unk04 = 2;
            info.unk10 = 1;
            info.unk18 = img.ptr;
            info.unk20 = 0;
            info.unk28 = a_arg5;
            info.unk30 = a_arg6;
            info.unk38 = 0;
            info.unk40 = 0;
            info.heap = a_lib->heap;
            info.unk50 = a_arg7;

            OwnedPtr_e04e00<GRefCountNTSImpl> imgInfo(nullptr);
            if (a_creator != nullptr) {
                imgInfo.ptr = a_creator->CreateImage(&info);
            }
            void* const mem = info.heap->Alloc(sizeof(ImageResource_e04e00), nullptr);
            if (mem != nullptr) {
                res = ::new (mem) ImageResource_e04e00(imgInfo.ptr, key, 2u);
                ResolveResource_e04e00(bh.pResource, res);
            }
        }
        if (res == nullptr) {
            CancelResolve_e04e00(bh.pResource, g_errStr_e04e00);
        }
    } else {
        res = static_cast<ImageResource_e04e00*>(bh.WaitForResolve());
    }

    return res;
}
