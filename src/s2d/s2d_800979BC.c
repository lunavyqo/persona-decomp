#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_800979BC(void) {
    int i;
    int kind_d;
    int one;
    int kind_10;
    int two;
    u_char *entry;

    i = 0;
    kind_d = 0xD;
    one = 1;
    kind_10 = 0x10;
    two = 2;
    entry = D_801F1C15;
    D_800B7328 = 0;
    D_800A6B08 = 0;
    do {
        if (entry[-0xB] != 0) {
            if (*entry == kind_d) {
                D_800B7328 = one;
            }
            if (*entry == kind_10) {
                D_800B7328 = two;
                break;
            }
        }
        entry += 0x60;
        i++;
    } while (i < 5);
    if (D_800B7328 == 1) {
        if (D_800A6B04 >= 3) {
            D_800A6B04 -= 2;
        }
    }
}
