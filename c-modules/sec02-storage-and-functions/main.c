/*
 * B0 — Section 02: Storage Classes (static/global/local), Scope, Functions & Typecasting
 *
 * TODO (write from scratch — no copy-paste):
 * 1. Include <stdio.h> and <stdint.h>
 * 2. Declare a function prototype ABOVE main():
 *        uint32_t count_button_presses(void);
 *    and write its full definition BELOW main().
 * 3. Inside count_button_presses(void):
 *      - Declare a static local variable:  static uint32_t persistent_count = 0;
 *      - Declare a normal local variable:  uint32_t temp_count = 0;
 *      - Increment both by 1, print both values + their RAM addresses (%p),
 *        and return persistent_count.
 * 4. Inside main(void):
 *      - Call count_button_presses() 5 times in a for loop.
 *      - Demonstrate explicit typecasting (e.g., dividing two integers like 7 / 2
 *        with and without casting to float so you see truncation vs real division).
 * 5. Compile strictly with Ctrl+Shift+B (0 warnings/errors), run .\main.exe,
 *    and step through at least 2 loop iterations in GDB (F5).
 */
