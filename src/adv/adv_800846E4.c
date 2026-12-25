#include "types.h"
#include "ram.h"
#include "adv.h"

int func_800846E4(u_char arg0, u_char arg1) {
    int index;
    int i;

    /* Fixed non-linked 0x801F15D8 records (see include/ram.h). */
    i = 0;
    while (1) {
        index = i & 0xFF;
        if (arg0 == D_801F15D8[index].unk_1C && arg1 == D_801F15D8[index].unk_1D) {
            break;
        }
        i++;
    }
    return index;
}
