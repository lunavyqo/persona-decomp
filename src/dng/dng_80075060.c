#include "types.h"
#include "dng.h"

void func_80075060(int arg0) {
    if (arg0 == -1) {
        func_800750CC(3, 3);
        func_800750CC(3, -3);
        func_800750CC(3, 3);
    } else {
        func_800750CC(3, -3);
        func_800750CC(3, 3);
        func_800750CC(3, -3);
    }
}
