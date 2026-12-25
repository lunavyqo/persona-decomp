#include "types.h"
#include "ram.h"
#include "adv.h"

int func_8009D434(short arg0) {
    int i;

    for (i = 0; D_80130000_U16[i] != 0xFF; i++) {
        if (D_80130000_U16[i] == arg0) {
            return 1;
        }
    }
    return 0;
}
