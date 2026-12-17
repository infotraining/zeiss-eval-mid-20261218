# Task 5: RAII and Scope Guards

Implement the `AtScopeExit` class template—a scope guard that executes a callable (usually a lambda) when it goes out of scope. This is a foundational RAII pattern used to ensure cleanup code runs regardless of normal or exceptional control flow.

Requirements:

* `AtScopeExit<Guard>` stores a callable and invokes it in the destructor.
* Provide a function template `at_scope_exit` that deduces the guard type and returns an `AtScopeExit` instance.
* The class must be non-copyable and non-movable to prevent accidental use-after-free.

## Scoring (0-3 points)

* **0:** Does not compile or the guard does not execute.
* **1:** Basic guard works, but missing move semantics constraints or noexcept guarantees.
* **2:** Correctly prevents copying and moving; cleanup executes reliably.
* **3:** Complete RAII pattern with proper constraints, `noexcept`, and `[[nodiscard]]` attributes.
