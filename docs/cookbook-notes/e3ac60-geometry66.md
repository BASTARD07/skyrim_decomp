# 0xe3ac60 Obje3ac60::Obje3ac60

<!-- tags: wall/register-schedule -->

- Function: 0xe3ac60 Obje3ac60::Obje3ac60
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 298/627 (aligned_matching_bytes)
- Attempts: 6

## What differed

The range cursor is built in place but the paragraph search saves different registers and the temporary run's zero fields are stored separately.

## Spellings tried that did not help

Constructed a paragraph cursor and an owning character run, using the current range's end to advance past a gap.

## Spelling that fixed it

Unsolved. The iterator constructor seems to have different initialization order. A named temporary and a direct assignment both retained the longer frame.
