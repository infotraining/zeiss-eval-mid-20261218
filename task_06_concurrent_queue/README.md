# Task 6: Thread-Safe Concurrent Queue

Implement a thread-safe concurrent queue.

* `push` safely adds a value to the queue, returning `false` if the queue has been closed.
* `pop` retrieves and removes a value from the queue when available.
* `pop` waits while the queue is empty. 
* `close` marks the queue as closed, preventing further pushes. 
* Once closed, queued values can still be drained; after draining, `pop` returns `std::nullopt`.
* `close` is idempotent and wakes blocked consumers.

Use a mutex and condition variables.

## Scoring (0-3 points)

* **0:** Data races or incorrect queue behavior.
* **1:** Correct single-threaded behavior but incomplete blocking or close behavior.
* **2:** Correct synchronization, wakeups, and draining after close.
* **3:** Robust edge cases, no lost notifications.
