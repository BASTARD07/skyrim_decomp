// Source exposure: mixed (community declarations through GRefCountImplCore.h; the pinned image listing).
// Code origin: clean-room reconstruction from the pinned SkyrimSE 1.7.104 binary.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// KeyInterface_e04e00, ResourceKey_e04e00, BindHandle_e04e00, Heap_e04e00, ResourceLib_e04e00, ImageCreateInfo_e04e00, ImageCreator_e04e00, ResourceBase_e04e00, ImageResource_e04e00, OwnedPtr_e04e00, GPtr_e04e00, Functione04e00, g_keyInterface_e04e00, g_errStr_e04e00, LoadImage_e04710, ResolveResource_e04e00, CancelResolve_e04e00, ReleaseWaiter_e04e00, ReleaseRes_e04e00, Release, WaitForResolve, Alloc, BindResourceKey, CreateImage, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, unk00, unk04, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk50, state, pResource, pKeyInterface, hKeyData, heap, imageInfo, key, useType, ptr, a_ptr, a_p, a_iface, a_data, a_other, a_res, a_err, a_size, a_info, a_useType, a_self, a_lib, a_arg2, a_creator, a_arg5, a_arg6, a_arg7, a_bh, a_key, a_waiter, a_heap: GUESS(low) STANDIN
// GRefCountNTSImpl: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../thirdparty/scaleform/GRefCountImplCore.h"

// guess: smart pointer that takes ownership of an already-referenced object without calling AddRef.
template <class T>
struct OwnedPtr_e04e00
{
    // guess: wraps a freshly-created object pointer.
    explicit OwnedPtr_e04e00(T* a_ptr) : ptr(a_ptr) {}

    // guess: releases the owned object if non-null.
    ~OwnedPtr_e04e00()
    {
        if (ptr != nullptr) {
            ptr->Release();
        }
    }

    T* ptr;  // 00
};

// guess: intrusive reference-counted pointer supporting assignment.
template <class T>
struct GPtr_e04e00
{
    // guess: initializes a null reference-counted pointer.
    GPtr_e04e00() : ptr(nullptr) {}

    // guess: assigns a raw pointer, updating reference counts on both new and previous targets.
    GPtr_e04e00& operator=(T* a_p)
    {
        if (a_p != nullptr) {
            a_p->AddRef();
        }
        if (ptr != nullptr) {
            ptr->Release();
        }
        ptr = a_p;
        return *this;
    }

    T* ptr;  // 00
};

class KeyInterface_e04e00
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Release(void* a_data);  // 02 (0x10)
};

struct ResourceKey_e04e00
{
    ResourceKey_e04e00();                                                  // callee at 0xd06980
    ResourceKey_e04e00(KeyInterface_e04e00* a_iface, void* a_data);        // callee at 0xd06930
    ResourceKey_e04e00& operator=(const ResourceKey_e04e00& a_other);      // callee at 0xd06f30

    // guess: releases the key data through its key interface if present.
    ~ResourceKey_e04e00()
    {
        if (pKeyInterface != nullptr) {
            pKeyInterface->Release(hKeyData);
        }
    }

    KeyInterface_e04e00* pKeyInterface;  // 00
    void*                hKeyData;       // 08
};

void ReleaseWaiter_e04e00(void* a_res);   // callee at 0xd07fb0
void ReleaseRes_e04e00(void* a_res);      // callee at 0xcf3250

struct BindHandle_e04e00
{
    // guess: initializes an unbound resource handle.
    BindHandle_e04e00() : state(0), pResource(nullptr) {}

    // guess: releases either the pending waiter or resolved resource based on bind state.
    ~BindHandle_e04e00()
    {
        if (state == 1) {
            ReleaseWaiter_e04e00(pResource);
        } else if (state >= 2) {
            ReleaseRes_e04e00(pResource);
        }
    }

    void* WaitForResolve();  // callee at 0xd084d0

    std::int32_t state;      // 00
    void*        pResource;  // 08
};

void ResolveResource_e04e00(void* a_waiter, void* a_res);       // callee at 0xd08160
void CancelResolve_e04e00(void* a_waiter, const char* a_err);   // callee at 0xd079d0

class Heap_e04e00
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void* Alloc(std::size_t a_size, const void* a_info);  // 0A (0x50)
};

struct ResourceLib_e04e00
{
    std::int32_t BindResourceKey(BindHandle_e04e00* a_bh, const ResourceKey_e04e00& a_key);  // callee at 0xd07810

    std::uint64_t unk00[9];  // 00
    Heap_e04e00*  heap;      // 48
};

struct ImageCreateInfo_e04e00
{
    std::uint32_t     unk00;   // 00
    std::uint32_t     unk04;   // 04
    std::uint64_t     unk08;   // 08
    std::uint32_t     unk10;   // 10
    GRefCountNTSImpl* unk18;   // 18
    std::uint64_t     unk20;   // 20
    std::uint64_t     unk28;   // 28
    std::uint64_t     unk30;   // 30
    std::uint64_t     unk38;   // 38
    std::uint64_t     unk40;   // 40
    Heap_e04e00*      heap;    // 48
    bool              unk50;   // 50
};

class ImageCreator_e04e00
{
public:
    virtual void              Unk_00();
    virtual GRefCountNTSImpl* CreateImage(const ImageCreateInfo_e04e00* a_info);  // 01 (0x08)
};

class ResourceBase_e04e00 : public GRefCountNTSImpl
{
public:
    // guess: initializes the resource base with a zeroed library pointer.
    ResourceBase_e04e00() : unk10(0) {}
    ~ResourceBase_e04e00() override;

    std::uint64_t unk10;  // 10
};

class ImageResource_e04e00 : public ResourceBase_e04e00
{
public:
    // guess: constructs an image resource bound to the given image info, resource key, and use type.
    ImageResource_e04e00(GRefCountNTSImpl* a_info, const ResourceKey_e04e00& a_key, std::uint32_t a_useType)
        : imageInfo(), key()
    {
        imageInfo = a_info;
        key = a_key;
        useType = a_useType;
    }

    GPtr_e04e00<GRefCountNTSImpl> imageInfo;  // 18
    ResourceKey_e04e00            key;        // 20
    std::uint32_t                 useType;    // 30
};
static_assert(sizeof(ImageResource_e04e00) == 0x38, "ImageResource_e04e00 size");

extern KeyInterface_e04e00 g_keyInterface_e04e00;  // 0x20ce058
extern const char          g_errStr_e04e00[];      // 0x1a3c860

GRefCountNTSImpl* LoadImage_e04710(void* a_self, void* a_arg2, Heap_e04e00* a_heap);  // callee at 0xe04710

ImageResource_e04e00* Functione04e00(
    void*                a_self,
    ResourceLib_e04e00*  a_lib,
    void*                a_arg2,
    ImageCreator_e04e00* a_creator,
    std::uint64_t        a_arg5,
    std::uint64_t        a_arg6,
    bool                 a_arg7);  // compared: 0xe04e00
