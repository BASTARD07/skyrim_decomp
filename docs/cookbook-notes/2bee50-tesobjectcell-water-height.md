# 0x2bee50 TESObjectCELL::Function2bee50

<!-- tags: abi/exception, construct/destructor -->

- Function: 0x2bee50 TESObjectCELL::Function2bee50
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 767/767 code bytes, exception check failed
- Attempts: 3

## What differed

The first smart pointer cleanup starts too early. The number of cleanup states
agrees. Matching the code alone did not reproduce the lifetime boundary.

## Spellings tried that did not help

A handle-taking constructor moved the boundary but introduced a redundant
null check. Deriving from the smart pointer or owning it as a member required
cleanup during construction as well. Acquiring a raw pointer first moved
the boundary without solving both checks.

## Spelling that fixed it

none
