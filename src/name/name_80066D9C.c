#include "types.h"
#include "name.h"

void func_80066D9C(short arg0, short arg1) {
    int row;
    int pos;
    int y;
    int i;
    int stride;
    int height;

    D_8006A098.unk_0E = 0;
    D_8006A0BC.unk_0E = 0;

    row = 0;
    pos = 0;
    y = 0x30;
    /* Keeping these constants in locals reproduces the retail register
     * allocation (s4 for the table pointer, s5 for arg1). */
    stride = 22;
    height = 16;
    do {
        if (D_80069F18[arg0 & 0xFF] != 0) {
            int entry;
            if ((u_char)arg1 == 0) {
                entry = (u_char)arg0;
                entry++;
            } else {
                entry = 0;
            }
            func_800681A8(entry, D_8007A24C, stride);
            for (i = 0; i < 10; i++) {
                func_800681A8((D_80069F44[(u_char)arg0] + (u_char)arg1)[i],
                              &D_8007A24C[(i + 1) * 8], stride);
            }
            func_80067C74(512, y, 44, height, D_8007A24C);
        }
        D_8007A215[pos] = arg1;
        D_8007A214[pos] = (u_char)arg0;
        if ((u_char)++arg1 >= D_80069F18[(u_char)arg0]) {
            arg1 = 0;
            if ((u_char)(arg0 = arg0 + 1) >= 0x2C) {
                arg0 = 0;
            } else {
                if (D_80069F18[(u_char)arg0] == 0) {
                    arg0++;
                }
            }
        }
        pos += 2;
        row++;
        y += height;
    } while (row < 6);
}
