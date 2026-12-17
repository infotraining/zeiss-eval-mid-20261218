# Task 1: Class Templates and Explicit Instantiation

Implement a generic `ValueSeries<T>` class template that stores a sequence of values.

The class must:

* Append values from both lvalues and rvalues with `add`.
* Construct values in place with `emplace`.
* Provide read-only access to the stored values and report the series size.
* Support equality comparison with another `ValueSeries` and with compatible ranges.
* Work with the explicitly instantiated types `int`, `double`, and `std::string`, as well as other types such as `Person`.

Keep the class-template implementation in the header so it can be used with other types. Add explicit instantiation declarations for `int`, `double`, and `std::string` in the header, and define those instantiations in the `.cpp` file.

## Scoring (0-3 points)

* **0:** Does not compile or produces incorrect results.
* **1:** Basic storage works, but one or more required operations are missing or incorrect.
* **2:** Correctly supports the required types, appending, in-place construction, and read-only access.
* **3:** Also supports generic value types and compatible ranges for equality, with correct explicit instantiation.
