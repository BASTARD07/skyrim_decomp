# 0xbb9f20 BSLookAtModifier::Func10

<!-- tags: method/diagnostic, wall/register-schedule, construct/loop -->

- Function: 0xbb9f20 BSLookAtModifier::Func10
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 178 aligned bytes (not a match)
- Attempts: 7

## What differed

The body's control flow, call set, strings and field offsets matched, but the candidate's register allocation differed from the target's.

## Spellings tried that did not help

- Passing the stream parameter directly to every reporting call.
- Naming a local `void* stream` and using it for every call.
- Declaring `bool valid` before the empty-array check.
- Moving the loop-liveness test into the loop condition and removing the explicit `break`.
- Declaring both loop indices before the loops, in one shared scope.
- Reusing one loop-local index name in both loops.
- Removing the zero initialiser from the helper's output flag.

## Spelling that fixed it

None; the function was parked with a give-up record.
