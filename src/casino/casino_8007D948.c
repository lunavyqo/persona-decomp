#include "types.h"
#include "casino.h"

void func_8007D948(void) {
    if (D_800AAC78 == 0) {
        D_800A9E68 = D_800B1FE0;
    }
    switch (D_800A9D50[0]) {
    case 11:
        func_8007DBA4(0, 0x79);
        break;
    case 12:
        func_8007DF5C(0, 0x79);
        break;
    case 13:
        func_8007E0C8(0, 0x79);
        break;
    }
}
