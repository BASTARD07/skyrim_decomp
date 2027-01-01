# 0xfcc110 Objfcc110::Functionfcc110

<!-- tags: wall/register-schedule -->

- Function: 0xfcc110 Objfcc110::Functionfcc110
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 153/348 (aligned_matching_bytes)
- Attempts: 6

## What differed

The closest size was 341/348. The comparison flags and direction lane copies have different schedules.

## Spellings tried that did not help

Tried SDK vector operations with raw unaligned position loads, integer lane setters and construction from individual components.

## Spelling that fixed it

Unsolved. The SDK setters favor register shuffles while scalar component assembly uses a temporary for the result.
