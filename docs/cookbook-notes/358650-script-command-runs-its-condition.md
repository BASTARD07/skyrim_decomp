# 0x358650 Script::IsWeaponMagicOutFunction

<!-- tags: wall/control-flow -->

- Function: 0x358650 Script::IsWeaponMagicOutFunction
- Label: GUESS(medium)
- Outcome: fixed
- Cause: branch-layout
- Best score: 19 of 29 before the fix
- Attempts: 2

## What differed

The command calls its condition function when there is a reference and reports success when there is none. The draft tested
for the missing reference first, which put the two branches in the wrong order.

This is also the family note for 134 script commands in `bsscript`:

- 114 commands only pass the reference and the result on to the condition function of the same command. 20 commands test the
  reference first, like this one.
- The game's table of script commands holds a name, the function that runs the command and the function that answers it as a
  condition. That names both functions of every pair.
- `compare` binds the call by its position, so the condition function needs only a declaration with the right types.

## Spellings tried that did not help

- `if (!a_ref) return true;` before the call.

## Spelling that fixed it

```cpp
if (a_ref) {
    return IsWeaponMagicOutConditionFunction(a_ref, nullptr, nullptr, a_result);
}
return true;
```
