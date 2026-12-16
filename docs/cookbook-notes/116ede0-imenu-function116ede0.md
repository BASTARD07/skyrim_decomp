# 0x116ede0 IMenu::ProcessMessage

<!-- tags: wall/flag-fold, abi/virtual -->

- Function: 0x116ede0 IMenu::ProcessMessage
- Label: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
- Outcome: unsolved
- Cause: constant-folding
- Best score: 54/62 (aligned_matching_bytes)
- Attempts: 11

## What differed

Only the first comparison departs from the target. The target reads the 32-bit message type into a
scratch register and tests that register against the scaleform-event value; my build tests the message
field directly in memory, which is four bytes shorter and shifts everything after it. Every later
instruction matches, including the two null tests, the virtual dispatch through the movie's event slot
and both returns.

The class model was not the problem: the movie interface was rebuilt with its real slot order so the
dispatch lands on the event handler (slot 0x45 of the movie's own table) and the message payload at the
data pointer's offset 0x10, and the comparator accepted the binding. With that in place the candidate
differs from the target in exactly one four-byte pair: the target keeps the loaded register for the
call's third argument, the build writes the compared constant into that argument register instead. The
remaining question is which source form stops MSVC from folding the field read into the call argument.

## Spellings tried that did not help

- Early return per guard.
- One short-circuit `&&` condition covering type, movie and data.
- `switch` on the message type.
- A `const` reference local to the type field.
- An inline helper `IsScaleformEvent(const UIMessage&)`.
- A local copy of the enum fed into a `switch`.
- A plain local copy of the message type used for both the guard and the third argument (it is folded
  away and the field is compared in memory).
- A 32-bit bitfield for the type member.
- Assignment to the type inside the condition (`if ((type = a_message.type) == kScaleformEvent)`).
- Reading the type from the member for the third argument while the guard uses a separate local.

## Spelling that fixed it

none
