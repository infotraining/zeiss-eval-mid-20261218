# Task 3: Type Traits - Grading Sheet

## Skills Evaluated

### Ownership trait
- [ ] `IsOwningPointer_v` identifies `std::unique_ptr<T>` and `std::shared_ptr<T>`, including pointers to const objects.
- [ ] Raw pointers and non-owner types are not classified as owners.
- [ ] Trait specialization or equivalent compile-time logic distinguishes the types correctly.

### Ownership-aware function
- [ ] `use_without_memory_leak` distinguishes raw pointers from smart pointers at compile time.
- [ ] A dynamically allocated object passed as an ownership-transferred raw pointer is deleted.
- [ ] Smart pointers retain their normal unique or shared ownership behavior and are not manually deleted.
- [ ] Null pointers are handled safely.

## Scoring Scale

| Points | Description                                                                    |
|--------|--------------------------------------------------------------------------------|
| 0      | Does not compile or the trait misidentifies ownership.                         |
| 1      | Trait partially works but misses required cases.                               |
| 2      | Trait identifies unique and shared pointers; the function handles basic cases. |
| 3      | Required trait variants and ownership-aware cleanup work safely.               |

## Grader Notes

Compilation / tests: ______________________________________________

Evidence and limitations: _________________________________________

Result: _____ / 3
