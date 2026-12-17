# Task 10: Command Pattern and GMock - Grading Sheet

## Skills Evaluated

### Command pattern and dependency injection
- [ ] A polymorphic `Command` exposes no-argument `execute()`; concrete commands receive their document and terminal dependencies at construction.
- [ ] Add-line and print commands encapsulate the respective document operations.
- [ ] Application dispatches named, injectable commands through a registry without branching on each command's behavior.
- [ ] Unknown commands do not execute another command and are reported by the application.
- [ ] Registered commands and injected references have safe ownership and lifetimes.

### Terminal and mock-based testing
- [ ] `Terminal` exposes `readline()` and `printline()`; application and commands use the interface rather than directly accessing streams.
- [ ] End-of-input and exit stop the application loop cleanly.
- [ ] GMock verifies injected command dispatch and unknown-command behavior.
- [ ] A mock terminal exercises command input and output without an interactive console.
- [ ] Tests cover concrete add-line and print behavior and the application loop.

## Scoring Scale

| Points | Description                                                                                       |
|--------|---------------------------------------------------------------------------------------------------|
| 0      | Does not compile or dispatch still hard-codes command behavior.                                   |
| 1      | Commands are separate, but injected dispatch or testability is incomplete.                        |
| 2      | Commands are injectable and GMock covers dispatch and unknown commands.                           |
| 3      | Responsibilities are clear, I/O is injectable, concrete command behavior and dispatch are tested. |

## Grader Notes

Compilation / tests: ______________________________________________

Refactoring and mock evidence: ____________________________________

Result: _____ / 3
