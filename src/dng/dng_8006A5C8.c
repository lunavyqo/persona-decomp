#include "types.h"
#include "dng.h"

void func_8006A5C8(int arg0) {
    int id;
    int i;
    int step;
    int saved;
    u_char *base;

    id = arg0;
    func_8006BBA0();
    i = 0;
    step = id * 96;
    base = D_800A1B7C;
    saved = *(int *)(base + 0x15AC);
    do {
        int *cursor;
        int sum;

        cursor = (int *)(D_800A1B7C + 0x15AC);
        sum = *cursor;
        sum = sum + step;
        *cursor = sum;
        func_8006A694(id);
        func_8006706C();
        i++;
    } while (i < 9);
    base = D_800A1B7C;
    *(int *)(base + 0x15AC) = (saved + (id << 10)) & 0xFFF;
    func_8006A694(id);
    base = D_800A1B7C;
    base[0x15A7] = (base[0x15A7] - id) & 3;
}
