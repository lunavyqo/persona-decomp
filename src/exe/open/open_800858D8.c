#include "types.h"
#include "open.h"

void func_800858D8(int row, u_char *text) {
    int i;

    for (i = 0; i < 8; i++) {
        if (*text == 0xFF) {
            break;
        }
        func_80085B88(row * 34 + (i + 25), (*text % 31) * 8, (*text / 31) * 12);
        text++;
    }
}

void func_80085A38(int row, int value, int column) {
    if (value / 10 != 0 || column == 32) {
        func_80085B88(row * 34 + (column + 24), (value / 10) * 8 + 48, 72);
    }
    func_80085B88(row * 34 + (column + 25), (value % 10) * 8 + 48, 72);
}

/* The caller passes promoted integers and the callee stores halfwords. */
void func_80085B88(index, u, v) u_short index, u, v;
{
    D_801120A4[index].u = u;
    D_801120A4[index].v = v;
}
