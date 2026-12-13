# Design (v1)

## CPU state

- `R0`-`R3`: 8-bit general purpose registers.
- `PC`: 16-bit program counter.
- Flags: `Z` (zero) and `C` (carry/borrow).

## Instruction format

Every instruction is 4 bytes: `[opcode] [register] [operand high] [operand low]`.
16-bit values are big-endian. Unused bytes must be `00`.

| Opcode | Instruction | Byte 1 | Byte 2 | Byte 3 |
|--------|-------------|--------|--------|--------|
| `01` | `HLT` | `00` | `00` | `00` |
| `10` | `LDI Rd, imm` | Rd | `00` | imm |
| `11` | `LD Rd, [addr]` | Rd | addr high | addr low |
| `12` | `ST [addr], Rs` | Rs | addr high | addr low |
| `13` | `MOV Rd, Rs` | Rd | `00` | Rs |
| `20` | `ADD Rd, Rs` | Rd | `00` | Rs |
| `21` | `SUB Rd, Rs` | Rd | `00` | Rs |
| `22` | `CMP Rd, Rs` | Rd | `00` | Rs |
| `30` | `ADDI Rd, imm` | Rd | `00` | imm |
| `31` | `SUBI Rd, imm` | Rd | `00` | imm |
| `32` | `CMPI Rd, imm` | Rd | `00` | imm |
| `40` | `JMP addr` | `00` | addr high | addr low |
| `41` | `JZ addr` | `00` | addr high | addr low |
| `42` | `JNZ addr` | `00` | addr high | addr low |
| `43` | `JC addr` | `00` | addr high | addr low |
| `44` | `JNC addr` | `00` | addr high | addr low |

## Flags

Only `ADD`, `SUB`, `CMP`, `ADDI`, `SUBI` and `CMPI` change flags.

- `Z = 1` when the 8-bit result is zero. For example, `255 + 1` gives `00`, so `Z = 1`
  (and `C = 1`).
- `C = 1` when an addition exceeds 255, or a subtraction needs a borrow (`3 - 5`).

`CMP` and `CMPI` subtract and discard the result.

## Invalid instructions

Execution stops with an error on: an unassigned opcode (including `00`), a register
number outside `00`-`03`, or a non-zero unused byte.

## Memory

Programs are loaded at `0000` and execution starts there.

## Command line

`cpu-emulator <program.bin> [--trace] [--max-steps N]`

- The default step limit is 100,000.
- The final state is printed whenever execution started, whether it ends at `HLT` or with
  an error. If nothing runs (bad arguments, or a program file that cannot be loaded), only
  the error is printed.
- The exit code is 0 only when `HLT` is reached.
- `--trace` prints one line per instruction, with the state after executing it:

```text
0008  ADD  R0, R1    R0=0A R1=0A R2=00 R3=00 Z=0 C=0
```

## Open questions

Decided in the increment that needs them:

- Class design of the core.
- Initial values of registers, flags and memory.
- Empty program file, or size not a multiple of 4.
- `PC` advancing past the end of memory.
- Value of `PC` after `HLT`, and whether `HLT` counts as a step.
- Wording of error messages.
