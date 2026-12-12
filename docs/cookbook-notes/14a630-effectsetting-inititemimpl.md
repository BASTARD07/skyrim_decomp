# 0x14a630 EffectSetting::InitItemImpl

<!-- tags: wall/register-schedule, construct/loop -->

- Function: 0x14a630 EffectSetting::InitItemImpl
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: register-allocation
- Best score: 1716/1716 aligned matching bytes, local comparator pass
- Attempts: 9

## What differed

The repeated typed lookups first differed in their inlining and use of temporary storage.
Even with the lookups in place, the sound loop changed register allocation across the
function. Once the loop agreed, the candidate was one byte short and the comparison
reported 1691/1716 aligned matching bytes.

## Spellings tried that did not help

- Giving each typed lookup its own local ID left some of the repeated calls out of line.
- Taking a pointer to the size base alone changed the saved registers and left the count
  handling different.
- Caching the archetype in a local for all three tests left the last register difference.

## Spelling that fixed it

Share a single form ID with the typed resolver. Pass the sound array by reference to
a local operation. Refresh its count after resolving a nonzero ID and again after
ordered removal. If the sole pair is cleared, update the local count to zero too.
Only a failed nonzero lookup removes a pair.

For the last difference, read `data.archetype` directly for the table index and
each later comparison. The compiler still shares the load. The local pass held
with the helpers expressed inside the compared method.
