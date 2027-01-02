#include "types.h"
#include "ram.h"
#include "btlp.h"

void func_80093CD8(int arg0) {
    /* Unused 0x18-byte frame is required to match the emitted prologue. */
    u_char unused[0x18];

    func_80093664(&D_80152400, D_800F6F58 + D_800DC3F0[arg0], D_800DC3F2[arg0] - D_800DC3F0[arg0]);
    func_80093DA4();
}

void func_80093D30(int wait, int index) {
    int start;
    int size;
    /* Unused 8-byte frame is required to match the emitted prologue. */
    u_char unused[8];

    start = D_800F6F58 + D_800DC3F0[index];
    size = D_800DC3F2[index] - D_800DC3F0[index];
    if (wait) {
        func_80093664(&D_80152400, start, size);
        D_800F6CEC = 1;
    } else {
        func_800936E0(&D_80152400, start, size);
    }
}
