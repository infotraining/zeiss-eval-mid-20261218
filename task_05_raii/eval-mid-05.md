# Task 5: RAII and Scope Guards - Grading Sheet

## Skills Evaluated

### RAII and lifetime
- [ ] The stored callable executes once when the guard leaves scope, including during exception unwinding.
- [ ] The guard is neither copyable nor movable, preventing duplicate cleanup.
- [ ] Callable captures remain valid for the guard's lifetime.

### Template and exception guarantees
- [ ] `at_scope_exit` deduces the callable type and supports suitable lambdas and other callables.
- [ ] Destructor and cleanup exception behavior are appropriate; cleanup must not throw during unwinding.
- [ ] The destructor is `noexcept` and the factory is `[[nodiscard]]`.

## Scoring Scale

| Points | Description                                                                          |
|--------|--------------------------------------------------------------------------------------|
| 0      | Does not compile or the guard does not execute.                                      |
| 1      | Basic guard works, but copy/move restrictions or noexcept guarantees are missing.    |
| 2      | Copying and moving are prevented and cleanup executes reliably.                      |
| 3      | Complete RAII pattern with appropriate restrictions, `noexcept` and `[[nodiscard]]`. |

## Grader Notes

Compilation / tests: ______________________________________________

Evidence and limitations: _________________________________________

Result: _____ / 3
