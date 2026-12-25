#include "types.h"
#include "ram.h"
#include "slus.h"
#include "dng.h"

void func_80072350(u_char arg0, short arg1) {
    int *entry;
    short id;

    entry = (int *)D_801CD000 + arg0;
    if (*entry != 0) {
        func_8001BE58(*D_801F539E);
        id = func_80019AC4(*entry + D_801CD000, D_801F535C_S16[2]);
        *D_801F539E = id;
        func_8001D304(id, 1, arg1);
    }
}
