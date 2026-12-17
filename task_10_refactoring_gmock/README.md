# Task 10: Refactoring with the Command Pattern and GMock

The starter provides `BeforeRefactoring::Document` and a basic `BeforeRefactoring::Application` that handles command names directly. Refactor this design in the solution so command selection and command behavior are decoupled.

* Use a `Command` pattern.
* Define a `Terminal` interface with `readline()` and `printline()` operations, and inject it into the application and concrete commands.
* Implement document commands such as adding a line and printing the document.
* Make `Application` dispatch named commands through an injectable command registry rather than branching on command names to perform each operation.
* Use GMock to verify command dispatch and mock terminal input/output without interactive console use.

## Scoring (0-3 points)

* **0:** The application does not compile or still hard-codes command behavior in its dispatch loop.
* **1:** Commands are represented separately, but the application cannot dispatch injected commands or is difficult to test.
* **2:** Commands are injectable and GMock tests cover dispatch and unknown commands.
* **3:** Responsibilities are clear, I/O is injectable, concrete command behavior is tested with streams, and dispatch tests use mocks.
