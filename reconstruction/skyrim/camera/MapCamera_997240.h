// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MapCamera, MapCamera::~MapCamera, ::unk38, ::unk3C, ::unk40, ::unk44, ::unk48, ::unk4C, ::worldSpace, ::unk58, ::unk60, ::unk64, ::unk68, ::unk78, ::unk80, ::unk88, ::pad89, ::pad8A, ::pad8C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCamera, TESCamera::~TESCamera, TESCameraState, TESWorldSpace, IMapCameraCallbacks, MapCameraStates::World, MapCameraStates::Exit, MapCameraStates::Transition, BSTSmartPointer, BSTSmartPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCamera::unk08, TESCameraState::refCount, ::pad0C, BSTSmartPointer::~BSTSmartPointer: GUESS(low); the release is read from the listing; the World pointer's destructor is called out of line, so its specialization is declared, not defined
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

class TESCameraState
{
public:
    virtual ~TESCameraState();  // 00

    // volatile: the count is changed atomically with interlocked operations
    volatile long refCount;  // 08
    std::uint32_t pad0C;     // 0C
};

template <class T>
class BSTSmartPointer
{
public:
    ~BSTSmartPointer()
    {
        T* ptr = _ptr;
        // the count is shared across threads; the last releaser owns deletion
        if (ptr && _InterlockedExchangeAdd(&ptr->refCount, -1) == 1) {
            delete ptr;
        }
    }

    T* _ptr;  // 00
};

namespace MapCameraStates
{
    class World : public TESCameraState
    {
    };

    class Exit : public TESCameraState
    {
    };

    class Transition : public TESCameraState
    {
    };
}

// The World state pointer's destructor is an out-of-line instantiation in the image.
template <>
BSTSmartPointer<MapCameraStates::World>::~BSTSmartPointer();

class TESCamera
{
public:
    virtual ~TESCamera();  // out of line

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(TESCamera) == 0x38, "TESCamera size");

class TESWorldSpace;
class IMapCameraCallbacks;

class MapCamera : public TESCamera
{
public:
    ~MapCamera() override;

    float unk38;                                             // 38
    float unk3C;                                             // 3C
    float unk40;                                             // 40
    float unk44;                                             // 44
    float unk48;                                             // 48
    std::uint32_t unk4C;                                     // 4C
    TESWorldSpace* worldSpace;                               // 50
    IMapCameraCallbacks* unk58;                              // 58
    std::uint32_t unk60;                                     // 60
    std::uint32_t unk64;                                     // 64
    BSTSmartPointer<MapCameraStates::World> unk68[2];        // 68
    BSTSmartPointer<MapCameraStates::Exit> unk78;            // 78
    BSTSmartPointer<MapCameraStates::Transition> unk80;      // 80
    std::uint8_t unk88;                                      // 88
    std::uint8_t pad89;                                      // 89
    std::uint16_t pad8A;                                     // 8A
    std::uint32_t pad8C;                                     // 8C
};
static_assert(sizeof(MapCamera) == 0x90, "MapCamera size");
