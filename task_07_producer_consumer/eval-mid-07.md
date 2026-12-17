# Task 7: Producer-Consumer Synchronization - Grading Sheet

## Skills Evaluated

### Publication and results
- [ ] The producer stores squares from 0 through 9 and each consumer returns 285.
- [ ] Consumers wait until the producer has finished initializing the data.
- [ ] Multiple consumers can safely read the published data.

### Synchronization
- [ ] Synchronization establishes visibility of the initialized vector before consumers read it.
- [ ] Atomic publication uses appropriate ordering, or mutex/condition-variable synchronization protects publication.
- [ ] Condition-variable waits, if used, account for spurious wakeups and notify all relevant consumers.
- [ ] No timing assumptions or data races are required for correctness.
- [ ] The waiting strategy avoids busy-waiting for the highest score.

## Scoring Scale

| Points | Description                                                                                                         |
|--------|---------------------------------------------------------------------------------------------------------------------|
| 0      | Does not compile or concurrent access has a data race.                                                              |
| 1      | Correct single-threaded result, but publication synchronization is incomplete.                                      |
| 2      | Correct synchronization allows a producer and consumers to complete safely.                                         |
| 3      | Robust multiple-consumer behavior, no busy-waiting or timing assumptions, and sanitizer validation where supported. |

If publication has a data race, apply the README's 0-point criterion even if the single-threaded result is correct. Note unavailable sanitizer tooling rather than treating it as a failure.

## Grader Notes

Compilation / tests: ______________________________________________

Synchronization evidence and sanitizer availability: _______________

Result: _____ / 3
