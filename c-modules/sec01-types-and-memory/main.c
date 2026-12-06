/*
 * B0 — Section 01: Data Types, Overflow, sizeof & Memory Addresses
 *
 * TODO (write from scratch — no copy-paste):
 * 1. Include <stdio.h> and <stdint.h>
 * 2. Declare ONE global variable above main(), e.g. uint32_t g_boot_flag = 1;
 * 3. Inside int main(void):
 *      - Print sizeof() (in bytes, using %zu) for:
 *          char, short, int, long, long long
 *          uint8_t, int8_t, uint16_t, uint32_t
 *      - Prove unsigned integer overflow:
 *          Set uint8_t counter = 255; print it, add 1, print it again.
 *      - Declare 3 local variables: uint8_t a, uint32_t b, uint8_t c
 *      - Print the RAM addresses (%p, cast to (void *)&var) of g_boot_flag, a, b, and c.
 * 4. Compile strictly with Ctrl+Shift+B (0 warnings/errors), run .\main.exe,
 *    set a breakpoint on return 0;, and inspect variables live in GDB (F5).
 */


#include <stdio.h>

int main(void){
    printf("David says, \" Programming is fun! \" \n");
    printf("Good day \n");

    printf("**Conditions Apply, \"Offers valid until tommorrow\" \n");
    printf("C:\\My computer\\My folder \n");
    printf("D:/My documents/My file \n");

    unsigned char distA = 160;

    unsigned char distB = 40;

    unsigned char total = distA + distB;

    printf("Total distance from A to B = %d km \n", total);

    printf("size of char data type = %zu\n", sizeof(long long) );



    return 0;
}
