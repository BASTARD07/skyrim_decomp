# 0xd653a0 GFxSprite::Functiond653a0

<!-- tags: method/diagnostic, wall/register-schedule -->

- Function: 0xd653a0 GFxSprite::Functiond653a0 (GUESS)
- Label: GUESS(low)
- Outcome: fixed
- Cause: prologue-epilogue
- Best score: 146/146 (aligned_matching_bytes)
- Attempts: 3

## What differed

The body, both calls and the zero-capacity path matched. The small allocation record was placed in the home slot of the third argument instead of the fourth; the rest of the frame was identical.

## Spellings tried that did not help

- The record as a temporary passed to the allocator by const reference.
- The record as a named local at function scope or inside the else branch.
- The record as a fourth by-value parameter overwritten with the stat id and passed by address; the entry spilled the incoming register.
- An unread fourth parameter with the record as a named local; the record stayed in the third slot.

## Spelling that fixed it

Mirror the matched byte-array neighbour at 0xd36ca0: keep the capacity in a small policy member and reach the heap call through two inlined steps, so the record is a temporary bound to a `const AllocInfo&` parameter on the way in.

```cpp
GArrayDefaultPolicy policy;   // after data and size

const UPInt gran = policy.GetGranularity();
const UPInt newCapacity = (a_newCapacity + gran - 1) / gran * gran;
if (data) {
    data = static_cast<std::uint8_t*>(GAllocatorBaseGH::Realloc(data, sizeof(std::uint8_t) * newCapacity));
} else {
    data = static_cast<std::uint8_t*>(GAllocatorBaseGH::Alloc(a_heapAddr, sizeof(std::uint8_t) * newCapacity));
}
policy.SetCapacity(newCapacity);
```

`GAllocatorBaseGH::Alloc` calls `GMemory::Alloc(a_size, AllocInfo(kStatID))`, and `GMemory::Alloc(UPInt a_count, const AllocInfo& a_info)` calls `pGlobalHeap->Alloc(a_count, &a_info)`.
