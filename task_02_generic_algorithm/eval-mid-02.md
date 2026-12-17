# Task 2: Generic Algorithms and Range Constraints - Grading Sheet

## Skills Evaluated

### Filtering, transformation and type deduction
- [ ] Predicate is applied to every vector element; only matching elements are transformed, in input order.
- [ ] Predicate and transformation support capturing lambdas.
- [ ] The result is a vector of the deduced transformation result type, including type-changing transformations.
- [ ] Empty input and no matches produce empty results.

### Optional ranges extension
- [ ] `Cpp20::filter_transform` handles compatible ranges with the same behavior.
- [ ] Constraints require an appropriate range, predicate and transformation for the elements actually used.
- [ ] Its result vector has the deduced transformation result type.

## Scoring Scale

| Points | Description                                                                                   |
|--------|-----------------------------------------------------------------------------------------------|
| 0      | Does not compile or produces incorrect results.                                               |
| 1      | Filtering or transformation works, but the other operation or callable support is incomplete. |
| 2      | Vector behavior, capturing lambdas, result deduction and empty cases work correctly.          |
| 3      | Also provides the constrained ranges-based overload.                                          |

## Grader Notes

Compilation / tests: ______________________________________________

Evidence and limitations: _________________________________________

Result: _____ / 3
