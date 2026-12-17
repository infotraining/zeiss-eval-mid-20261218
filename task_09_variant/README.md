# Task 9: `std::variant` Visitor

Complete `PackagedFunction<TFunc>::get()` by visiting the stored result variant.

* Before `run()` has been called, `get()` throws `std::logic_error`.
* After a successful `run()`, `get()` returns the stored function result.
* If `run()` caught an exception from the function, `get()` rethrows that exception.
* Use `std::visit` with an overloaded visitor to handle `std::monostate`, the result value, and `std::exception_ptr`.

## Scoring (0-3 points)

* **0:** Does not compile or `get()` handles the stored states incorrectly.
* **1:** Returns successful results but mishandles the not-run or exception state.
* **2:** Correctly handles all three variant alternatives.
* **3:** Uses a clear, type-safe visitor and preserves the original exception behavior.
