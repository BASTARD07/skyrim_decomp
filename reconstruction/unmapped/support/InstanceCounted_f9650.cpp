// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf9650 InstanceCounted<Counted3351410>::live (initializer)
// CI hash: 0xf9650 ??__E?live@?$InstanceCounted@UCounted3351410@@@@2VInstanceCounter@@A@@YAXXZ
// 0xf9660 InstanceCounted<Counted3351400>::live (initializer)
// CI hash: 0xf9660 ??__E?live@?$InstanceCounted@UCounted3351400@@@@2VInstanceCounter@@A@@YAXXZ
// 0xf9670 InstanceCounted<Counted33513f8>::live (initializer)
// CI hash: 0xf9670 ??__E?live@?$InstanceCounted@UCounted33513f8@@@@2VInstanceCounter@@A@@YAXXZ
// 0xf9680 InstanceCounted<Counted33513f0>::live (initializer)
// CI hash: 0xf9680 ??__E?live@?$InstanceCounted@UCounted33513f0@@@@2VInstanceCounter@@A@@YAXXZ
// 0xf9690 InstanceCounted<Counted3351408>::live (initializer)
// CI hash: 0xf9690 ??__E?live@?$InstanceCounted@UCounted3351408@@@@2VInstanceCounter@@A@@YAXXZ
// Adapted bodies: none.
// Copies: GUESS(medium); each translation unit that uses a family has its own copy of the initializer, which stores to the same counter.
#include "InstanceCounted_f9650.h"

// The counters this translation unit uses.
template InstanceCounter InstanceCounted<Counted3351410>::live;
template InstanceCounter InstanceCounted<Counted3351400>::live;
template InstanceCounter InstanceCounted<Counted33513f8>::live;
template InstanceCounter InstanceCounted<Counted33513f0>::live;
template InstanceCounter InstanceCounted<Counted3351408>::live;
