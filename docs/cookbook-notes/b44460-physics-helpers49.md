# 0xb44460 Objb44460::Functionb44460

<!-- tags: wall/register-schedule -->

- Function: 0xb44460 Objb44460::Functionb44460
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 97/105 (aligned_matching_bytes)
- Attempts: 6

## What differed

A sphere setter gets the last sum right but swaps the inputs of the second. Direct stores leave the third sum reversed.

## Spellings tried that did not help

Tried a shared triangle and two loops, distinct stores, extruded face and sphere setters, and named corner sums.

## Spelling that fixed it

Unsolved. The scheduler appears sensitive to the order in which the corner, extrusion and radius references enter a setter.
