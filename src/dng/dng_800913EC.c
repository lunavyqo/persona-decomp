#include "types.h"
#include "ram.h"
#include "dng.h"

void func_800913EC(void) {
    u_char i;

    func_8007895C(D_8009DD50, D_800EF580 + 40, 0, 10);
    for (i = 0; i < 5; i++) {
        func_8007895C(D_8009D730[i], D_800EF580 + (i * 2 + 3) * 40, 0, 16);
    }
    for (i = 0; i < 2; i++) {
        func_8007895C(D_8009D760[i], D_800EF580 + 11 + (i * 2 + 3) * 40, 0, 16);
    }
}
