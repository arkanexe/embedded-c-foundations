# Embedded C Foundations

Hands-on workspace for **Electronics + Real Embedded C/C++** (Stage B0), covering register-level C, pointers, bitwise manipulation, memory layout, Makefiles, GDB debugging, and hardware survival labs.

## Repository Structure

- `c-modules/` — Sequential Embedded C modules (`sec01-types-and-memory`, pointers, bitwise ops, `volatile`, structs/unions/bitfields, Makefiles, GDB)
- `electronics-labs/` — Hands-on hardware/simulator survival labs (`lab-01` through `lab-04`: Ohm's law, pull-ups, dividers/caps, transistor switch & datasheets)
- `cpp-modules/` — Weeks 7–8 Embedded C++ (peripheral classes, RAII, templates — zero heap in tight loops)
- `projects/reg-driver-ringbuf/` — Stage B0 capstone: pure-C register-level LED/sensor driver + ring-buffer & parser library with unit tests

## Strict Build & Debug (GCC / GDB)

```powershell
gcc -Wall -Wextra -Werror -std=c11 -g main.c -o main.exe
.\main.exe
```

In VS Code: press **`Ctrl+Shift+B`** to build the active `.c` file strictly, or **`F5`** to debug in GDB.
