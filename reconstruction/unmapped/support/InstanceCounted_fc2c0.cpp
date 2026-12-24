// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfc2c0 InstanceCounted<Counted33514b0>::live (initializer)
// CI hash: 0xfc2c0 ??__E?live@?$InstanceCounted@UCounted33514b0@@@@2VInstanceCounter@@A@@YAXXZ
// 0xfc2d0 InstanceCounted<Counted3351408>::live (initializer)
// CI hash: 0xfc2d0 ??__E?live@?$InstanceCounted@UCounted3351408@@@@2VInstanceCounter@@A@@YAXXZ
// Adapted bodies: none.
// Copies: GUESS(medium); each translation unit that uses a family has its own copy of the initializer, which stores to the same counter.
#include "InstanceCounted_fc2c0.h"

// The counters this translation unit uses.
template InstanceCounter InstanceCounted<Counted33514b0>::live;
template InstanceCounter InstanceCounted<Counted3351408>::live;
