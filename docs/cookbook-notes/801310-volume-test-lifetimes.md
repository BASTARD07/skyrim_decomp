# 0x801310 FlameProjectile::Function801310

<!-- tags: wall/register-schedule, abi/virtual -->

- Function: 0x801310 FlameProjectile::Function801310
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 458/490 (aligned_matching_bytes)
- Attempts: 5

## What differed

The nullable layer version reached 490 bytes but the null projectile path still tested the layer. The target proceeds to the incoming layer filter directly. The base and layer also used different registers. A member predicate removed that extra test on the null path but delayed setting up the notification receiver. Check both the null destination and receiver lifetime before changing hit dispatch.

## Spellings tried that did not help

Used a shared handle smart pointer and a nullable layer. Tried moving trigger detection or notification into a projectile member.

## Spelling that fixed it

none
