# 0x1c6630 scatter-table free with ClearEachImpl

<!-- tags: wall/register-schedule, construct/loop, construct/destructor, method/diagnostic -->

- Function: 0x1c6630 BSTScatterTableBase::KillTable
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: local comparator pass and published target hash match
- Attempts: 14 earlier spellings and the shared template below

## What differed
The function frees a scatter table's entry block. For each slot in use it calls a per-entry hook and clears the slot.
It then returns the block to the memory manager and zeroes the counts. With no block it only zeroes the counts.
The best earlier draft still differed in how the compiler assigned registers to a zero constant and the loop counter.

What closed everything except the swap (source spellings):
- `while (count--)` with the counter read once from `capacity`.
- Passing the block to a small `Free(void*)` helper.
- Separate stores on the two paths, with `entries = nullptr` only on the path that had a block.
- Writing the function as a destructor (or a `noexcept` member).

## Spellings tried that did not help
- Counter declared before or after the entry pointer; signed counter; `do`/`while` under an `if (count)`.
- Indexed loops up to a cached bound, with the hook inline or in an entry member `destroy()`; a `destroy_n` helper.
- A one-member counter class (cookbook rule 71) and a pointer-and-count range struct.
- The free path as an early `if (!entries)` return or an inverted `if`/`else`; the work in a member called by the destructor.

## Spelling that fixed it
Reuse the shared table template from 0x9bb380 following the specialization in 0x1d0970. Define
`KillTable` by calling `ClearEachImpl(DestroyEntry1c6630, true)`. The visitor is specific to this
key and value pair. Keep the allocation release in the inline `ReleaseEntries` specialization.
For this instance both placeholder types occupy four bytes and the entry stride is sixteen.
This combination passed locally. The comparison does not isolate which change resolved the tie.
