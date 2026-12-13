# Requirements (v1)

## Functional

| ID | Requirement |
|----|-------------|
| FR-01 | Emulate a fictional CPU with 8-bit data and 64 KiB of memory (16-bit addresses). |
| FR-02 | Load a machine code program from a binary file. |
| FR-03 | Run a fetch, decode and execute cycle. |
| FR-04 | Provide load, store, arithmetic, compare and jump instructions. |
| FR-05 | Stop on a halt instruction. |
| FR-06 | Show registers and flags when execution ends. |
| FR-07 | Optionally trace every executed instruction. |
| FR-08 | Stop on an invalid instruction, reporting cause and address. |
| FR-09 | Stop and report when the maximum number of instructions is exceeded. |
| FR-10 | Report a program file that cannot be read or does not fit in memory. |

## Non-functional

| ID | Requirement |
|----|-------------|
| NFR-01 | Windows, MSVC and CMake. |
| NFR-02 | C++20. |
| NFR-03 | GoogleTest, developed test-first. |
| NFR-04 | GitHub, with one branch and one pull request per increment. |
| NFR-05 | Code, comments, documentation and commits in English. |
| NFR-06 | The core can be tested without console or files. |
| NFR-07 | Deterministic execution. |
| NFR-08 | No compiler warnings at `/W4`. |
| NFR-09 | No performance or portability targets. |

## Out of scope for v1

Subroutines and stack, input/output, assembler, disassembler, interactive debugger,
interrupts and cycle timing.

## Roadmap

| # | Increment |
|---|-----------|
| 0 | Repository, CMake, GoogleTest smoke test, documentation |
| 1 | Load file, `HLT`, invalid instruction, final state |
| 2 | `LDI`, `MOV`, strict validation |
| 3 | `ADD`, `SUB`, `ADDI`, `SUBI`, flags |
| 4 | `CMP`, `CMPI`, jumps, step limit |
| 5 | `LD`, `ST` |
| 6 | `--trace` |
