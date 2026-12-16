# 0x20cde0 Function20cde0

<!-- tags: wall/register-schedule, construct/loop -->

- Function: 0x20cde0 Function20cde0
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 193/193 (aligned_matching_bytes)
- Attempts: 9

## What differed

The probe keeps the first removed slot as a fallback while searching for an exact key.
An empty slot ends the search. It wins only if there was no earlier removed slot.
After getting the loop and the empty case in the right order, only the temporary
holding the old fallback used a different register. The function was already the right size.

## Spellings tried that did not help

- Handling an empty slot first changed the layout of the loop.
- Choosing directly between the current result and the empty slot lost the separate saved value.
- Saving the fallback after loading the entry gave the right size but still missed the register choice.

## Spelling that fixed it

Capture the fallback at the start of the iteration, before computing the slot address and reading its entry.

```cpp
ProbeKey** firstRemoved = result;
ProbeKey** slot = &table->slots[index];
ProbeKey* entry = *slot;
```

In the empty case, take the current slot, then restore the saved one if present.
Both a hit and an empty slot set the remaining count to one before selecting the result,
so the shared loop decrement ends the search. Moving only the saved declaration from
after the entry load to before the slot lookup closed the last difference.
