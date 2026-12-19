#include "types.h"
#include "name.h"

int func_80066B50(u_char arg0) {
    int slot;
    int row;
    int col;
    int arg;
    int i;

    slot = (D_8007AEE4 + 6) % 7;
    if (arg0 != 0) {
        row = D_8007A214[D_8007AEE4 * 2];
        col = D_8007A215[D_8007AEE4 * 2];
        col--;
        if (col < 0) {
            if (--row < 0) {
                row = 43;
            } else if (D_80069F18[row] == 0) {
                --row;
            }
            col = D_80069F18[row] - 1;
        }
    } else {
        row = D_8007A214[((D_8007AEE4 + 5) % 7) * 2];
        col = D_8007A215[((D_8007AEE4 + 5) % 7) * 2];
        col++;
        if (col >= D_80069F18[row]) {
            if (++row >= 44) {
                row = 0;
            } else if (D_80069F18[row] == 0) {
                ++row;
            }
            col = 0;
        }
    }
    if (col == 0) {
        arg = row + 1;
        arg &= 0xFFFF;
    } else {
        arg = 0;
    }
    func_800681A8(arg, &D_8007A24C[0], 22);
    for (i = 0; i < 10; i++) {
        func_800681A8(D_80069F44[row][col][i], &D_8007A24C[(i + 1) * 8], 22);
    }
    func_80067C74(512, slot * 16 + 48, 44, 16, &D_8007A24C[0]);
    D_8007A214[slot * 2] = row;
    D_8007A215[slot * 2] = col;
    return slot * 2;
}
