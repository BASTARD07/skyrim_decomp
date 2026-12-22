// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfad90 InstanceCounted<Counted3351410>::live (initializer)
// CI hash: 0xfad90 ??__E?live@?$InstanceCounted@UCounted3351410@@@@2VInstanceCounter@@A@@YAXXZ
// 0xfada0 InstanceCounted<Counted3351400>::live (initializer)
// CI hash: 0xfada0 ??__E?live@?$InstanceCounted@UCounted3351400@@@@2VInstanceCounter@@A@@YAXXZ
// 0xfadb0 InstanceCounted<Counted33513f8>::live (initializer)
// CI hash: 0xfadb0 ??__E?live@?$InstanceCounted@UCounted33513f8@@@@2VInstanceCounter@@A@@YAXXZ
// 0xfadc0 InstanceCounted<Counted33513f0>::live (initializer)
// CI hash: 0xfadc0 ??__E?live@?$InstanceCounted@UCounted33513f0@@@@2VInstanceCounter@@A@@YAXXZ
// 0xfadd0 InstanceCounted<Counted33514b0>::live (initializer)
// CI hash: 0xfadd0 ??__E?live@?$InstanceCounted@UCounted33514b0@@@@2VInstanceCounter@@A@@YAXXZ
// 0xfade0 InstanceCounted<Counted3351408>::live (initializer)
// CI hash: 0xfade0 ??__E?live@?$InstanceCounted@UCounted3351408@@@@2VInstanceCounter@@A@@YAXXZ
// 0xfadf0 InstanceCounted<Counted3356648>::live (initializer)
// CI hash: 0xfadf0 ??__E?live@?$InstanceCounted@UCounted3356648@@@@2VInstanceCounter@@A@@YAXXZ
// Adapted bodies: none.
// Copies: GUESS(medium); each translation unit that uses a family has its own copy of the initializer, which stores to the same counter.
#include "InstanceCounted_fad90.h"

// The counters this translation unit uses.
template InstanceCounter InstanceCounted<Counted3351410>::live;
template InstanceCounter InstanceCounted<Counted3351400>::live;
template InstanceCounter InstanceCounted<Counted33513f8>::live;
template InstanceCounter InstanceCounted<Counted33513f0>::live;
template InstanceCounter InstanceCounted<Counted33514b0>::live;
template InstanceCounter InstanceCounted<Counted3351408>::live;
template InstanceCounter InstanceCounted<Counted3356648>::live;
