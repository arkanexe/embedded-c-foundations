/*
 * B0 — Section 01: Data Types, sizeof & Memory Addresses
 *
 * TODO (write from scratch — no copy-paste):
 * 1. Include <stdio.h> and <stdint.h>
 * 2. Inside int main(void), print sizeof() (in bytes) for:
 *      char, short, int, long, long long
 *      uint8_t, uint16_t, uint32_t
 *    (Hint: printf uses %zu for sizeof)
 * 3. Declare two local variables and print their actual RAM addresses
 *    using &var and %p (cast to (void *)&var to satisfy -Wall -Wextra -Werror).
 * 4. Compile strictly with Ctrl+Shift+B (0 warnings/errors), set a breakpoint
 *    on return 0;, and inspect variables live in GDB with F5.
 */
