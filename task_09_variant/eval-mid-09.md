# Task 9: `std::variant` Visitor - Grading Sheet

## Skills Evaluated

### Variant states
- [ ] `get()` throws `std::logic_error` before `run()`.
- [ ] A successful result is returned as `TResult`.
- [ ] A captured exception is rethrown, preserving its original type and behavior.

### Visitor and exception handling
- [ ] `std::visit` and an overloaded visitor handle `std::monostate`, the result and `std::exception_ptr`.
- [ ] Visitor return types are compatible and invalid states are not hidden by default values.
- [ ] Tests or other evidence cover all three observable states.

`run()` and exception capture are supplied by the starter; assess the candidate's `get()` implementation.

## Scoring Scale

| Points | Description                                                             |
|--------|-------------------------------------------------------------------------|
| 0      | Does not compile or `get()` handles the stored states incorrectly.      |
| 1      | Returns successful results but mishandles not-run or exception states.  |
| 2      | Correctly handles all three variant alternatives.                       |
| 3      | Uses a type-safe visitor and preserves the original exception behavior. |

## Grader Notes

Compilation / tests: ______________________________________________

Evidence and limitations: _________________________________________

Result: _____ / 3
