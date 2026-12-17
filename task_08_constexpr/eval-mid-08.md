# Task 8: Constexpr Fibonacci - Grading Sheet

## Skills Evaluated

### Compile-time computation
- [ ] `fibonacci` is usable in constant expressions and handles the base cases and subsequent values.
- [ ] The size-parameterized lookup-table factory produces `std::array<std::uintmax_t, N>` with correct values.
- [ ] The size-10 table is initialized at compile time; compile-time assertions can verify its contents.

### Lookup and fallback
- [ ] `fast_fibonacci` uses the table for in-range indices.
- [ ] Out-of-range indices use the fallback without indexing past the table.
- [ ] Compile-time and runtime results agree for representative inputs.

## Scoring Scale

| Points | Description                                                                     |
|--------|---------------------------------------------------------------------------------|
| 0      | Does not compile or cannot compute Fibonacci numbers at compile time.           |
| 1      | Fibonacci works at compile time for small inputs.                               |
| 2      | The lookup table is correctly precomputed at compile time.                      |
| 3      | Runtime lookup uses the table and correctly falls back for out-of-range values. |

## Grader Notes

Compilation / tests: ______________________________________________

Compile-time and boundary evidence: _______________________________

Result: _____ / 3
