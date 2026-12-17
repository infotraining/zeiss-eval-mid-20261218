# Task 1: Class Templates and Explicit Instantiation - Grading Sheet

## Skills Evaluated

### Class template and value categories
- [ ] `ValueSeries<T>` works with `int`, `double`, `std::string` and suitable custom types.
- [ ] `add` supports lvalues and rvalues; `emplace` forwards constructor arguments.
- [ ] Size and read-only access reflect the stored values.
- [ ] Template definitions remain available for other types.

### Equality and explicit instantiation
- [ ] Equal and unequal series compare correctly; compatible ranges can be compared.
- [ ] The header declares and the source defines explicit instantiations for `int`, `double` and `std::string`.
- [ ] Explicit instantiation does not prevent use with other suitable types.

## Scoring Scale

| Points | Description                                                                                      |
|--------|--------------------------------------------------------------------------------------------------|
| 0      | Does not compile or produces incorrect results.                                                  |
| 1      | Basic storage works, but required operations or type support are missing or incorrect.           |
| 2      | Required types, insertion, in-place construction and read-only access work.                      |
| 3      | Also supports generic value types, compatible range equality and correct explicit instantiation. |

## Grader Notes

Compilation / tests: ______________________________________________

Evidence and limitations: _________________________________________

Result: _____ / 3
