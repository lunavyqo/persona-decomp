#include "types.h"
#include "casino.h"

void func_8008A034(void) {
    int row;
    int col;

    if (D_800AAC78 < 0) {
        return;
    }
    func_800684D4(D_800B0D20);
    func_800684D4(D_800AA254);
    for (row = 0; row < 4; row++) {
        for (col = 0; col < 3; col++) {
            D_800B5A54[row][col] = 0;
            D_800B5D4C[row][col] = 0;
        }
    }
    D_800A9CE4 = 1;
    D_800A9CE6 = 1;
    D_800AAC78 = -1;
    D_800A9CEB = 0;
    D_800A9CEC = 0;
    D_800A9CE9 = 0;
    D_800AA278 = 0x26;
}
