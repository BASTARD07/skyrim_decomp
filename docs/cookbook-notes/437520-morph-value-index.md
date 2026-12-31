# 0x437520 BSFaceGenMorphDataHead_437520::ApplyMorphWeight

<!-- tags: construct/loop, construct/float, wall/register-schedule -->

- Function: 0x437520 BSFaceGenMorphDataHead_437520::ApplyMorphWeight
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 1111/1118 (aligned_matching_bytes)
- Attempts: 4

## What differed

The closest version checks for runs once before looking up the run stream and uses a post-tested loop. It consumes three short components with individual pointer increments per vertex, processes runs in groups of four and leaves the dense tail scalar. This combination reached target length and tied the earlier alignment. The product locating the run stream still uses a different temporary, just as in the dynamic morph. The two changes were tested together.

## Spellings tried that did not help

Tried explicit groups of four in the dense tail and a nullable run pointer followed by a separate loop test.

## Spelling that fixed it

none
