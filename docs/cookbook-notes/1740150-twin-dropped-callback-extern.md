# 0x1740150 Obj1740150::Function1740150

<!-- tags: method/diagnostic -->

- Function: 0x1740150 Obj1740150::Function1740150
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: exact match once the unit compiled; the first attempt did not compile
- Attempts: 2

## What differed
Nothing differed in code. Twins stamped from the callback installer exemplar at 0xb3b200 did not compile: the
stamped header kept the callback function declaration but lost the exemplar's extern function-pointer variable, so
the body named an undeclared identifier. In one strict run 65 twins of that exemplar failed this way. Those in this
change compile and match once the declaration is restored.

## Spellings tried that did not help
- Rerunning the stamp with callee retargeting and this conversion: neither touches variable declarations.

## Spelling that fixed it
Add the missing declaration beside the callback in the stamped header, then compare again:

```cpp
void Callback1740150();
extern void (*s_callback1740150)();
```

The twin family behind this change is one stamping method, not one class: see findings/twin-stamping.md. Check the
plan against units already in the tree, because claimable strict twins were mostly reconstructed already.
