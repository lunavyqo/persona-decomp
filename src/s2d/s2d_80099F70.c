#include "types.h"
#include "s2d.h"

void func_80099F70(void) {
    while (D_800A97BC != 0) {
        D_800A97BC--;
        func_8002D250(&D_800B77D4[D_800A97BC].rect, D_800B77D4[D_800A97BC].unk_08,
                      D_800B77D4[D_800A97BC].unk_09, D_800B77D4[D_800A97BC].unk_0A);
    }
    while (D_800A97B8 != 0) {
        D_800A97B8--;
        func_8002D2E4(&D_800B74D4[D_800A97B8].rect, D_800B74D4[D_800A97B8].data);
    }
}
