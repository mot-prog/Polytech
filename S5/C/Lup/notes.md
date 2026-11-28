# AVR I/O Registers — DDRx, PORTx, PINx

A quick reference for the three hardware registers associated with a single I/O port on AVR microcontrollers.

---

## Summary

- **DDRx (Data Direction Register)**: configures pin direction (input/output).
- **PORTx**: output register and internal pull-up control.
- **PINx**: input/read register (reading) and toggle-on-write behavior on some AVRs.

---

## DDRx — Data Direction

- Bit = `1` → pin is an **output**.
- Bit = `0` → pin is an **input**.

Use DDRx to set whether each pin on the port is an input or output.

## PORTx — Output / Pull-up control

- If the corresponding DDRx bit = `1` (output):
  - `PORTx` bit = `1` drives the pin **high**.
  - `PORTx` bit = `0` drives the pin **low**.
- If DDRx bit = `0` (input):
  - Writing `PORTx` bit = `1` **enables the internal pull-up**.
  - Writing `PORTx` bit = `0` **disables the pull-up**.

Use `PORTx` to drive outputs or to enable pull-ups for input pins.

## PINx — Read / Toggle-on-write

- Reading `PINx` returns the current logical level on the physical pin (`1` = high, `0` = low).
- On many AVR chips, writing a `1` to a `PINx` bit **toggles** the corresponding `PORTx` output bit (use carefully).

---

## Quick example (addresses from your notes)

```
0x04 = DDRB   ; set direction
0x05 = PORTB  ; drive outputs / enable pull-ups
0x03 = PINB   ; read pin state
```

## One-line comparison

- **DDRx**: configure direction (input/output)
- **PORTx**: drive outputs or enable pull-ups
- **PINx**: read pin state (and toggle PORT on write)

---

## AVR Jumps and small notes

- **RJMP**: relative jump (offset from PC). Small (2 bytes), fast (2 cycles), range ±2048 words (±4096 bytes).
- **JMP**: absolute jump (full program address). Larger (4 bytes), slightly slower (3 cycles), can reach anywhere in flash.

- **IN**: load from I/O (e.g., read DDRB, PORTB)
- **LDI**: load an immediate value into register

---

## Tips

- When debugging I/O, always check `DDRx` first — misconfigured direction is the most common cause of 'no signal'.
- Use `PORTx` pull-ups for simple button inputs to avoid extra hardware.


