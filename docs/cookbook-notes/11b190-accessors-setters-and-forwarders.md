# 0x11b190 Function11b190

<!-- tags: abi/calling-convention, abi/virtual, wall/layout -->

- Function: 0x11b190 Function11b190
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: struct-layout
- Best score: 52/52 local comparator passes across the accessor, setter, virtual forwarder, and argument-reshuffling family
- Attempts: 2

## What differed
This batch covers compact 7-to-19-byte helpers across five groups: copying or clearing scalar fields (including single-bit tests on external host objects, three-hop 32-bit loads, and subobject address accessors), setting one or two fields on a host or external object and returning a boolean or pointer, forwarding subsets or permutations of arguments to direct callees (with or without prepending an external pointer or constant flag), and dispatching virtual slots through direct, pointer-member, or external interfaces.

## Spellings tried that did not help
Clearing a single `std::uint32_t` field in `0x222cc0` emitted a wider immediate store than clearing two adjacent 16-bit fields, and assigning `g_host37bbb0->flag11 = true; g_host37bbb0->flag12 = true;` directly through the external pointer reloaded the pointer between writes due to aliasing.

## Spelling that fixed it
Model the zero-initialized 4-byte header in `0x222cc0` as two `std::uint16_t` fields cleared to zero so MSVC coalesces the store, cache `Host37bbb0* host = g_host37bbb0;` in a local pointer before setting `host->flag11 = true; host->flag12 = true;` in `0x37bbb0` so MSVC coalesces both boolean stores into a single 16-bit write, and scope external stand-in globals per unit to avoid cross-unit type conflicts.
