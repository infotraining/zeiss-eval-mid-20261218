# Task 6: Thread-Safe Concurrent Queue - Grading Sheet

## Skills Evaluated

### Queue and shutdown behavior
- [ ] Open queue accepts pushes and returns values in FIFO order.
- [ ] Pop waits while the open queue is empty.
- [ ] Close is idempotent and subsequent pushes fail.
- [ ] Closing wakes all blocked consumers; queued values can be drained before pop returns `std::nullopt`.

### Synchronization
- [ ] Mutex protects the queue and closed state across producers and consumers.
- [ ] Condition-variable wait uses a predicate that handles spurious wakeups.
- [ ] Push and close notifications cannot leave eligible consumers blocked indefinitely.
- [ ] Concurrent push, pop and close do not introduce data races or deadlocks.

## Scoring Scale

| Points | Description                                                                   |
|--------|-------------------------------------------------------------------------------|
| 0      | Data races or incorrect queue behavior.                                       |
| 1      | Single-threaded behavior works, but blocking or close behavior is incomplete. |
| 2      | Synchronization, wakeups and draining after close work correctly.             |
| 3      | Robust edge cases, including no lost notifications.                           |

## Grader Notes

Compilation / tests: ______________________________________________

Concurrency evidence and limitations: _____________________________

Result: _____ / 3
