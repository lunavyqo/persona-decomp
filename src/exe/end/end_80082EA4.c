#include "types.h"
#include "end.h"

volatile int D_800ADF18;

void func_80082EA4(u_char *arg0, u_char *arg1) {
    EndCdFile file;

    while (D_800ADF18 != -1) {
    }
    while (func_8008A880(file.pos, arg0) == 0) {
    }
    do {
        while (func_80088DDC(2, file.pos, 0) == 0) {
        }
        func_800830B0(file.size, arg1);
    } while (func_8008B834(0, 0) == -1);
}
