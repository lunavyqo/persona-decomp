#include "types.h"
#include "dng.h"

void func_800870A4(u_short *arg0) {
    int i;
    int val;

    i = 11;
    arg0 += 11;
    val = 0x56;
    do {
        *arg0 = val;
        arg0--;
        i--;
        val--;
    } while (i >= 0);
}

void func_800870CC(short *arg0) {
    int i;
    int val;

    i = 9;
    arg0 += 9;
    val = 0x56;
    do {
        *arg0 = val;
        arg0--;
        i--;
        val--;
    } while (i >= 0);
}
