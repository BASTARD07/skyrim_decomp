// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfaeb0 InstanceCounted<Counted3351410>::live (initializer)
// CI hash: 0xfaeb0 ??__E?live@?$InstanceCounted@UCounted3351410@@@@2VInstanceCounter@@A@@YAXXZ
// 0xfaec0 InstanceCounted<Counted3351400>::live (initializer)
// CI hash: 0xfaec0 ??__E?live@?$InstanceCounted@UCounted3351400@@@@2VInstanceCounter@@A@@YAXXZ
// 0xfaed0 InstanceCounted<Counted33513f8>::live (initializer)
// CI hash: 0xfaed0 ??__E?live@?$InstanceCounted@UCounted33513f8@@@@2VInstanceCounter@@A@@YAXXZ
// 0xfaee0 InstanceCounted<Counted33513f0>::live (initializer)
// CI hash: 0xfaee0 ??__E?live@?$InstanceCounted@UCounted33513f0@@@@2VInstanceCounter@@A@@YAXXZ
// 0xfaef0 InstanceCounted<Counted33514b0>::live (initializer)
// CI hash: 0xfaef0 ??__E?live@?$InstanceCounted@UCounted33514b0@@@@2VInstanceCounter@@A@@YAXXZ
// 0xfaf00 InstanceCounted<Counted3351408>::live (initializer)
// CI hash: 0xfaf00 ??__E?live@?$InstanceCounted@UCounted3351408@@@@2VInstanceCounter@@A@@YAXXZ
// 0xfaf10 InstanceCounted<Counted3356648>::live (initializer)
// CI hash: 0xfaf10 ??__E?live@?$InstanceCounted@UCounted3356648@@@@2VInstanceCounter@@A@@YAXXZ
// Adapted bodies: none.
// Copies: GUESS(medium); each translation unit that uses a family has its own copy of the initializer, which stores to the same counter.
#include "InstanceCounted_faeb0.h"

// The counters this translation unit uses.
template InstanceCounter InstanceCounted<Counted3351410>::live;
template InstanceCounter InstanceCounted<Counted3351400>::live;
template InstanceCounter InstanceCounted<Counted33513f8>::live;
template InstanceCounter InstanceCounted<Counted33513f0>::live;
template InstanceCounter InstanceCounted<Counted33514b0>::live;
template InstanceCounter InstanceCounted<Counted3351408>::live;
template InstanceCounter InstanceCounted<Counted3356648>::live;
