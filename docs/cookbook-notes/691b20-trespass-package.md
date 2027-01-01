# 0x691b20 Actor::UpdateTrespass

<!-- tags: wall/inlining -->

- Function: 0x691b20 Actor::UpdateTrespass
- Label: GUESS(low)
- Outcome: fixed
- Cause: inlining
- Best score: 397/397 (aligned_matching_bytes)
- Attempts: 22

## What differed

The cell, the previous flag and the extra list sat in other registers than in the target, through the whole function. It looked like a register problem, but the cause was one condition near the start. The best earlier draft aligned 336 of 397 bytes.

## Spellings tried that did not help

- A record kind accessor, a named new result, a proxy flag reader and a reference to the extra list.
- A shifted proxy flag narrowed to a byte, the extra list reference before the player guard, and a nested event dispatch.
- The condition of the spelling below written directly in the function, with everything else the same: 162 of 397 bytes.

## Spelling that fixed it

The null test of the cell and the call belong together in one small inline function. The choice between the player and the actor is a general inline member of Actor, because other functions make it for other actors, such as 0x6a9e50 for an attacker:

```cpp
static inline bool IsUnwelcome(TESObjectCELL* a_cell, Actor* a_actor)
{
    return a_cell && a_cell->IsOffLimitsTo(a_actor->GetAnswerableActor());
}
```

The start state of the package is also read through an inline function. With it, this compiler reads the state before the call that finds the owner of the cell. That is an observation, since C++ does not fix the order of the arguments.

When registers differ everywhere, look for a condition that joins a null test with a choice of argument, and try it as an inline function before changing the order of the locals.
