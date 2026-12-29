# 0x59e680 SynchronizedQueue::LockFreeQueueInterface::Pop

<!-- tags: method/sibling, wall/register-schedule -->

- Function: 0x59e680 SynchronizedQueue<TextureCreator::createTask*>::LockFreeQueueInterface::Pop
- Label: EXE_RTTI, SYMBOLS(tesv-2013-map), GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 342/342 bytes; the locked Pop at 0x59e4c0 follows with 436/436
- Attempts: 11

## What differed

Earlier give-ups for 0x19cf80 and 0x19d160, which have the same body for a counted pointer, say that the original keeps both node locals in memory
between all uses. In 0x59e4c0, which calls this function inline, one store of the empty exit was in the wrong place.

## Spellings tried that did not help

- For the empty exit of 0x59e4c0: a flag, other orders of the stores, other forms of the return.
- For 0x19cf80, 0x19d160 and 0x19d530 (still unsolved): assigning `nullptr` through an overload for plain pointers, other orders of the assignment
  steps, other recipes.

## Spelling that fixed it

Give the two node locals a small pointer class whose member is volatile, with a conversion to the plain pointer. A plain local declared `volatile` gives
the same code, but code rule R17 refuses it. The real class is not known. For 0x59e4c0, let the outer function clear the value
again when nothing was found.

A lead for the three open functions: clearing a smart pointer inside the loop with a temporary (`value = T()`) reserves a stack slot for the
temporary even though its code disappears, and the loop is then no longer aligned, as in the original. One more such slot seems to be missing.
