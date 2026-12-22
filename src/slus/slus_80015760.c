#include "types.h"
#include "slus.h"

void func_80015760(short value, char *end, short digits) {
    short i;
    short nibble;

    for (i = 0; i < digits; i++) {
        nibble = value % 16;
        value /= 16;
        if (nibble < 10) {
            *end = nibble + '0';
        } else {
            *end = nibble + 'A' - 10;
        }
        end--;
    }
}
