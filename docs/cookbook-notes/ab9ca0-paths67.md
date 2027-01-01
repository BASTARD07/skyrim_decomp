# 0xab9ca0 Objab9ca0::Functionab9ca0

<!-- tags: wall/register-schedule -->

- Function: 0xab9ca0 Objab9ca0::Functionab9ca0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 61/1114 (aligned_matching_bytes)
- Attempts: 5

## What differed

The length matched but the first named word jumps to the last word store. Alignment stops at the indirect switch and hides most of the body.

## Spellings tried that did not help

Tokenized a type expression into a fixed list with punctuation, decimal spans, names and classified words.

## Spelling that fixed it

Unsolved. The compiler merged shared tails in a different order. Splitting the keyword tests into early exits did not move the common text copy.
