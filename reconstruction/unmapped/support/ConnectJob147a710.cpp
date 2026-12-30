// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-reconstruction.json
// 0x147a710 ConnectJob147a710::Function147a710
// CI hash: 0x147a710 ?Function147a710@ConnectJob147a710@@QEAAXXZ
// Adapted bodies: none
// kWaitFailed, kSocketError, kConnectEvent, kConnectError, kUnexpectedEvent, kInfoLevel, work, event, waitResult, networkEvents: GUESS(low)
#include "ConnectJob147a710.h"

#include <intrin.h>
#include <utility>

#include "../../bssystem/Owner128c340.h"
#include "FreeFunction_128c1a0.h"
#include "FreeFunction_128c360.h"
#include "FreeFunction_128c380.h"
#include "Obj12f8170.h"
#include "Obj12f81e0.h"

namespace
{
constexpr std::uint32_t kWaitFailed = 0xFFFFFFFF;
constexpr std::int32_t  kSocketError = -1;
constexpr std::int32_t  kConnectEvent = 0x10;  // the bit of the connect event, as documented by Microsoft
constexpr std::int32_t  kConnectError = 4;     // the place of its error code
constexpr std::uint64_t kUnexpectedEvent = 0x2000000000012;
constexpr std::int32_t  kInfoLevel = 1;
}  // namespace

// Looks, without waiting, whether the socket has connected, and stops the job on success or error. A stopped job hands its
// pending work to the queue.
void ConnectJob147a710::Function147a710()
{
    if (flag11) {
        if (pendingWork.Get()) {
            unk38 = unk08;
            bnet::UniquePtr<BaseWork_14842d0> work(std::move(pendingWork));
            Push_12dd9e0(&queue, std::move(work));
        }
        return;
    }
    void* const         event = connectEvent;
    const std::uint32_t waitResult = WSAWaitForMultipleEvents(1, &event, 1, 0, 0);
    if (waitResult == kWaitFailed) {
        Function147b5e0(Function13e2fe0(), g_waitText1b1f5f8);
    } else if (waitResult == 0) {
        NetworkEvents147a710 networkEvents;
        if (WSAEnumNetworkEvents(socket->handle, connectEvent, &networkEvents) == kSocketError) {
            Function147b5e0(Function13e2fe0(), g_enumText1b1f610);
        } else if (networkEvents.events != kConnectEvent) {
            Function147b5e0(kUnexpectedEvent, g_eventText1b1f620);
        } else if (networkEvents.errorCodes[kConnectError] != 0) {
            Function147b5e0(Function13e3200(networkEvents.errorCodes[kConnectError]), g_connectText1b1f640);
        } else {
            if (!Function128c360(gLogChannel_20d5020, kInfoLevel)) {
                if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5020)) <= kInfoLevel) {
                    Obj12f8170::Function12f8170(kInfoLevel, g_successText1b1f650);
                }
                if (Function128c1a0(kInfoLevel, gLogChannel_20d5020)) {
                    Obj12f81e0::Function12f81e0(kInfoLevel, g_successText1b1f650);
                }
            }
            // The cast is needed because the intrinsic takes a char; volatile: the parameter of the intrinsic is.
            if (!_InterlockedExchange8(reinterpret_cast<volatile char*>(&flag11), 1)) {
                Slot04();
            }
        }
    }
}
