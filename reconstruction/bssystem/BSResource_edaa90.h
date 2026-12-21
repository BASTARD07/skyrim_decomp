// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSResource, BSResource::CacheDrive, BSResource::CacheDrive::~CacheDrive, BSResource::Location: CRASHLOGGER_PDB(59818@2026.10.24)
// CacheDriveState, refCount, state, mounted, Unmount, DoMount, DoUnmount, unk08, unk09, unk18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

class BSResource
{
public:
    class Location
    {
    public:
        Location();
        virtual ~Location()
        {
            Unmount();
        }
        virtual std::uint32_t DoMount();
        virtual void DoUnmount();

        void Unmount()
        {
            if (mounted) {
                DoUnmount();
            }
        }

        bool mounted;              // 08
        std::uint8_t unk09[0x07];  // 09
    };
    static_assert(offsetof(Location, mounted) == 0x08, "Location::mounted offset");
    static_assert(sizeof(Location) == 0x10, "Location size");

    struct CacheDriveState
    {
        virtual ~CacheDriveState();  // slot 00

        std::uint8_t unk08[0x48];       // 08
        // volatile: atomic reference count updated by interlocked decrement
        volatile long refCount;         // 50
    };
    static_assert(offsetof(CacheDriveState, refCount) == 0x50, "CacheDriveState::refCount offset");

    class CacheDrive : public Location
    {
    public:
        CacheDrive();
        ~CacheDrive() override;  // compared: 0xedaa90

        CacheDriveState* state;    // 10
        std::uint8_t unk18[0x18];  // 18
    };
    static_assert(offsetof(CacheDrive, state) == 0x10, "CacheDrive::state offset");
    static_assert(sizeof(CacheDrive) == 0x30, "CacheDrive size");
};
