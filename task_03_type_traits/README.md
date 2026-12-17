# Task 3: Type Traits

Implement a type trait `IsOwningPointer_v` that identifies types with exclusive or shared ownership semantics (`std::unique_ptr` and `std::shared_ptr`), distinguishing them from raw pointers. Use this trait in a function template `use_without_memory_leak` that correctly handles pointers without causing memory leaks.

Requirements:

* `IsOwningPointer_v<T>` returns `true` for `std::unique_ptr<X>` and `std::shared_ptr<X>`, regardless of `const` qualifiers on `X`.
* `IsOwningPointer_v<T>` returns `false` for raw pointers, non-owner types, and other types.
* `use_without_memory_leak` takes a pointer and uses it safely without leaking memory.
* The function must correctly distinguish raw pointers (which must be manually freed) from smart pointers (which are automatically managed).

## Scoring (0-3 points)

* **0:** Trait does not compile or misidentifies ownership.
* **1:** Trait partially works but misses const qualifiers or other cases.
* **2:** Trait correctly identifies unique and shared pointers; function handles basic cases.
* **3:** Trait handles all variants; function safely distinguishes ownership and prevents leaks.
