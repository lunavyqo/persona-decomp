#include "types.h"
#include "slus.h"
#include "dng.h"

void func_800732F0(void) {
    func_8006706C();
    do {
        func_8006706C();
    } while (D_800A10F4 != 0);
    func_80073560();
    func_80025650(3);
    func_80068F28(3);
    func_80033F34(0x140, 0x100, 0, 0xF0);
}

void func_80073358(void) {
    while (D_800A1EE4->unk_00000[0].unk_14 != 0) {
        func_800733AC();
    }
}
