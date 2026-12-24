#include "types.h"
#include "ram.h"
#include "dng.h"

void func_800770B4(void) {
    u_char *counter;
    u_char *base;
    int i;

    /* Fixed work RAM. base is byte 2 of each 0x24-byte record (see ram.h). */
    counter = D_800DC00C;
    base = D_800DD662;
    for (i = 0; i < 512; i++) {
        base[i * 0x24 - 2] = 0;
        base[i * 0x24 - 1] = 0;
        base[i * 0x24] = 0;
    }
    *counter = 0;
}

int func_800770EC(int arg0, int arg1) {
    int clamped;
    u_char *counter;
    int sum;

    /* Flag is declared and cleared first so CC1PSX -O2 allocates it ahead of the pointer. */
    clamped = 0;
    counter = D_800DC00C;
    arg0 = (u_char)arg0;
    arg1 = (u_char)arg1;
    sum = *counter + arg0;
    if (arg1 < sum) {
        sum = arg1;
        clamped = 1;
    }
    *counter = sum;
    return clamped;
}

int func_80077124(u_char arg0, u_char arg1) {
    int clamped;
    u_char *counter;
    int next;

    /* Flag is declared and cleared first so CC1PSX -O2 allocates it ahead of the pointer. */
    clamped = 0;
    counter = D_800DC00C;
    next = *counter - arg0;
    if (next < arg1) {
        next = arg1;
        clamped = 1;
    }
    *counter = next;
    return clamped;
}
