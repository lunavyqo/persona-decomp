#include "types.h"
#include "dng.h"

void func_80084A60(void) {
    switch (D_8009BABE) {
    case 0:
        func_80084B44();
        D_8009BABE++;
        break;
    case 1:
        func_80084C20();
        break;
    case 2:
        func_80084D6C();
        break;
    case 3:
        func_80085670();
        break;
    case 4:
        func_80085760();
        break;
    case 5:
        func_800859E0();
        break;
    case 6:
        func_80085D4C();
        break;
    case 7:
        func_80085F08();
        break;
    case 8:
        func_80085FDC();
        break;
    }
}
