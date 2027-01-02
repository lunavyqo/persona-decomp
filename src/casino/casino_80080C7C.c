#include "types.h"
#include "casino.h"

void func_80080B7C(void) {
    func_8006CBD0(&D_8009D270, 0x10, 0x800, 0, 0, 0, 0, 0, 0, 0, 0);
    func_8006CBD0(&D_8009D50C, 0x10, 0x800, 0, 0, 0, 0, 0, 0, 0, 0);
}

void func_80080BFC(void) {
    func_8006CBD0(&D_8009D2E8, 0x10, 0x800, 0, 0, 0, 0, 0, 0, 0, 0);
    func_8006CBD0(&D_8009D5CC, 0x10, 0x800, 0, 0, 0, 0, 0, 0, 0, 0);
}

void func_80080C7C(u_char *arg0) {
    switch (*arg0) {
    case 3:
        *arg0 = 0;
        break;
    case 4:
        *arg0 = 1;
        break;
    case 5:
    case 6:
    case 7:
        *arg0 = 2;
        break;
    case 9:
        *arg0 = 3;
        break;
    case 10:
        *arg0 = 4;
        break;
    case 8:
        *arg0 = 5;
        break;
    case 11:
        *arg0 = 6;
        break;
    }
}

void func_80080CEC(u_char mode) {
    u_char shade;

    shade = 0;
    D_800A9C61 = mode;
    if (mode == 1) {
        shade = 0x80;
    } else if (mode == 2) {
        shade = 0x40;
    }
    func_8006D230(580, 20, shade, shade, shade, 8);
    func_8006D230(520, 20, shade, shade, shade, 8);
    if (D_800B20E1 > 2) {
        func_8006D230(620 - (D_800B20E1 + D_800B20E0 + 1) * 20, (D_800B20E1 - 2) * 20, shade, shade,
                      shade, 8);
    }
    func_8006D230(694, 3, shade, shade, shade, 8);
    func_8006D230(727, 10, shade, shade, shade, 8);
    if (D_800B1D05 != 1 && D_800B1D05 != 2) {
        func_8006D230(891, 8, shade, shade, shade, 8);
    } else if (D_800B1D05 == 2) {
        func_8006D230(907, 4, shade, shade, shade, 8);
    }
}

void func_80080E64(u_char mode) {
    u_char shade;

    shade = 0;
    D_800A9C60 = mode;
    if (mode == 1) {
        shade = 0x80;
    } else if (mode == 2) {
        shade = 0x40;
    }
    func_8006D230(620, 20, shade, shade, shade, 8);
    func_8006D230(540, 20, shade, shade, shade, 8);
    if (D_800B20E0 > 2) {
        func_8006D230(620 - (D_800B20E0 + 3) * 20, (D_800B20E0 - 2) * 20, shade, shade, shade, 8);
    }
    func_8006D230(691, 3, shade, shade, shade, 8);
    func_8006D230(717, 10, shade, shade, shade, 8);
    if (D_800B1D04[0] != 1 && D_800B1D04[0] != 2) {
        func_8006D230(883, 8, shade, shade, shade, 8);
    } else if (D_800B1D04[0] == 2) {
        func_8006D230(903, 4, shade, shade, shade, 8);
    }
}
