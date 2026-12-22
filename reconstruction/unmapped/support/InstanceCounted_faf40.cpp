// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfaf40 InstanceCounted<Counted3351410>::live (initializer)
// CI hash: 0xfaf40 ??__E?live@?$InstanceCounted@UCounted3351410@@@@2VInstanceCounter@@A@@YAXXZ
// 0xfaf50 InstanceCounted<Counted3351400>::live (initializer)
// CI hash: 0xfaf50 ??__E?live@?$InstanceCounted@UCounted3351400@@@@2VInstanceCounter@@A@@YAXXZ
// 0xfaf60 InstanceCounted<Counted33513f8>::live (initializer)
// CI hash: 0xfaf60 ??__E?live@?$InstanceCounted@UCounted33513f8@@@@2VInstanceCounter@@A@@YAXXZ
// 0xfaf70 InstanceCounted<Counted33513f0>::live (initializer)
// CI hash: 0xfaf70 ??__E?live@?$InstanceCounted@UCounted33513f0@@@@2VInstanceCounter@@A@@YAXXZ
// 0xfaf80 InstanceCounted<Counted33514b0>::live (initializer)
// CI hash: 0xfaf80 ??__E?live@?$InstanceCounted@UCounted33514b0@@@@2VInstanceCounter@@A@@YAXXZ
// 0xfaf90 InstanceCounted<Counted3351408>::live (initializer)
// CI hash: 0xfaf90 ??__E?live@?$InstanceCounted@UCounted3351408@@@@2VInstanceCounter@@A@@YAXXZ
// 0xfafa0 InstanceCounted<Counted3356648>::live (initializer)
// CI hash: 0xfafa0 ??__E?live@?$InstanceCounted@UCounted3356648@@@@2VInstanceCounter@@A@@YAXXZ
// Adapted bodies: none.
// Copies: GUESS(medium); each translation unit that uses a family has its own copy of the initializer, which stores to the same counter.
#include "InstanceCounted_faf40.h"

// The counters this translation unit uses.
template InstanceCounter InstanceCounted<Counted3351410>::live;
template InstanceCounter InstanceCounted<Counted3351400>::live;
template InstanceCounter InstanceCounted<Counted33513f8>::live;
template InstanceCounter InstanceCounted<Counted33513f0>::live;
template InstanceCounter InstanceCounted<Counted33514b0>::live;
template InstanceCounter InstanceCounted<Counted3351408>::live;
template InstanceCounter InstanceCounted<Counted3356648>::live;
