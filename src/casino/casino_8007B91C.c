#include "types.h"
#include "casino.h"

void func_8007B91C(void) {
    u_char state;
    u_char flag;

    state = D_800B1D04[0];
    if (state == 2) {
        D_800A9988 = 0x17;
    } else {
        flag = D_800B1288;
        if (flag == 2) {
            if (state != 8) {
                D_800B1D04[0] = 0xB;
            }
            D_800A9988 = 0x16;
        } else if (state == 8) {
            if (flag == 8) {
                D_800A9988 = 0x19;
            } else {
                D_800A9988 = 0x16;
            }
        } else if (D_800B0CCD[0] > D_800AABC1[0]) {
            D_800A9988 = 0x16;
            D_800B1D04[0] = 0xB;
        } else if (D_800AABC1[0] > D_800B0CCD[0]) {
            D_800A9988 = 0x17;
            D_800B1D04[0] = 0xC;
        } else if (D_800B0CCD[0] == D_800AABC1[0]) {
            if (flag == 8) {
                D_800A9988 = 0x17;
                D_800B1D04[0] = 0xC;
            } else {
                D_800A9988 = 0x19;
                D_800B1D04[0] = 0xD;
            }
        }
    }
    D_800AAC78 = -1;
}
