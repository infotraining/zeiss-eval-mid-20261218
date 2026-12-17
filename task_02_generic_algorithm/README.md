# Task 2: Generic Algorithms and Range Constraints

Implement a `filter_transform` function template that filters an input sequence with a predicate and transforms the matching values.

The function must:

* Accept a `std::vector<T>` and callable predicate and transformation arguments, including capturing lambdas.
* Apply the predicate to each input value and transform only values that match.
* Preserve the input order and return a `std::vector` whose value type is deduced from the transformation result.
* Handle empty input and input for which no values match by returning an empty vector.

* Extra: Provide a C++20 ranges-based overload in the `Cpp20` namespace. Constrain it to ranges with a predicate and transformation callable applicable to their elements.

## Scoring (0-3 points)

* **0:** Does not compile or produces incorrect results.
* **1:** Basic filtering or transformation works, but the other operation or callable support is incomplete.
* **2:** Correctly filters and transforms vector elements, supports capturing lambdas, and deduces the output value type.
* **3:** Provides the constrained ranges-based overload.
