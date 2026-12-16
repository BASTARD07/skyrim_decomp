# 0x82d530 CombatInventoryItemMelee::CheckBusy (smart pointer kept in a register across calls)

<!-- tags: wall/callee, wall/register-schedule -->

- Function: 0x82d530 CombatInventoryItemMelee::CheckBusy (and 0x82da60, 0x82dcd0, 0x82df60, 0x82e360, 0x82e580 in the same batch)
- Label: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) for the slot names and the pointer and handle types
- Outcome: fixed
- Cause: register-allocation (the smart pointer's address seems to escape into the lookup call)
- Best score: full match (only the stack-slot reload differed before the fix)
- Attempts: about 10

## What differed
The function looks a handle up into a stack smart pointer, calls one or two functions on the object, and then
releases the pointer. The target keeps the smart pointer in a callee-saved register after the lookup and releases
it from that register. Our build reloads it from its stack slot after each later call, because the lookup received
the slot's address and, seen only as a declaration, might have kept it. Earlier batches recorded this as a wall
for 0x6f12d0, 0x525740 and 0x78d580 (any call or store through a loaded pointer between lookup and release).

## Spellings tried that did not help
- A named lock object, a copy of the pointer into a local, a helper taking the pointer, a single full expression:
  the reload stays.

## Spelling that fixed it
Give the lookup (`BSPointerHandleManagerInterface<T>::GetSmartPointer`, Actor instance at 0x2676c0) a body in the
unit's header and mark it `__declspec(noinline)` with a `// noinline:` note naming its own RVA. The compiler then
sees that the lookup does not keep the output's address and keeps the pointer in a register, as the target does.
The body itself is not compared and does not have to match 0x2676c0 (ours differs in register choice), but it
must not keep the address. Without `noinline` the compiler inlines the body, which the target does not.
`__declspec(noalias)` on a bodiless declaration gives the same code, but it would claim that the lookup touches
no global state, which is false (it reads the handle table).

The functions that matched before the change, where nothing is called between lookup and release, still match
with the visible body.
