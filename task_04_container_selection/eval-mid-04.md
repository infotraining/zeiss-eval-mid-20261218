# Task 4: STL Container Selection - Grading Sheet

## Skills Evaluated

### Catalog behavior
- [ ] Adding, finding and processing the oldest pending event work correctly.
- [ ] Processing removes the event; missing IDs and an empty catalog return no result.
- [ ] A duplicate ID updates the event without duplicating its pending entry.
- [ ] The snapshot contains current events ordered by ID.

### Container choice and analysis
- [ ] Containers suit the append, oldest-first processing, ID lookup and sorted snapshot workload.
- [ ] Complexity for each operation is explained, including relevant average and worst cases.
- [ ] Trade-offs against vector, deque, list and associative containers are discussed.
- [ ] Iterator/reference stability and invalidation are considered where relevant.
- [ ] Conclusions follow from container properties rather than wall-clock benchmarks.

## Scoring Scale

| Points | Description                                                                                          |
|--------|------------------------------------------------------------------------------------------------------|
| 0      | Core operations are incorrect or do not compile.                                                     |
| 1      | Operations work, but lookup or processing has avoidable linear behavior.                             |
| 2      | Results are correct and container choices suit the workload.                                         |
| 3      | Edge cases and complexity/iterator-stability rationale are correct, without timing-dependent claims. |

## Grader Notes

Compilation / tests: ______________________________________________

Operation complexities and evidence: ______________________________

Result: _____ / 3
