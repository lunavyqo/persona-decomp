#include "types.h"
#include "slus.h"
#include "adv.h"

int func_8007EFE0(u_char arg0, int arg1, int arg2) {
    int i;
    int sum;

    sum = func_8007F088(0x21);
    if (sum != 0) {
        sum = 0;
        for (i = 0; i < arg0; i++) {
            sum += D_8004C998[i];
        }
    } else {
        sum = 0;
        for (i = 0; i < arg0; i++) {
            sum += D_8004C810[i];
        }
    }
    return sum - arg2;
}
