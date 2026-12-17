# Task 7: Producer-Consumer Synchronization

Implement a small producer-consumer data exchange.

* `ProducerConsumer::produce_data()` generates the squares of the integers from `0` through `9` and stores them in the shared data vector.
* `ProducerConsumer::consume_data()` waits until the data is ready, then returns the sum of the stored values.
* A producer and multiple consumers may call the class concurrently.
* Publication of the data must be synchronized so consumers do not read the vector before it is initialized.
* The sum of the squares from `0` through `9` must be `285`.

Consider possible implementation scenarios where multiple consumers attempt to read the data before it is produced, and ensure proper synchronization to avoid data races.

## Scoring (0-3 points)

* **0:** The task does not compile or concurrent access has a data race.
* **1:** Produces and consumes the correct data in a single-threaded case, but publication is unsynchronized.
* **2:** Correct synchronization allows a producer and consumers to complete safely.
* **3:** The implementation is robust for multiple consumers, has no busy-waiting or timing assumptions, and passes sanitizer validation where supported.
