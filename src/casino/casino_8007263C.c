#include "types.h"
#include "casino.h"

void func_8007263C(u_char arg0, CasinoGroup *arg1, int arg2, int arg3) {
    int adjusted;

    if (arg0 == 1) {
        adjusted = ((short)arg3 << 12) - (u_short)arg1->unk_0C->rot.vx;
    } else if (arg0 == 0) {
        adjusted = ((short)arg3 << 12) - (u_short)arg1->unk_0C->rot.vx + 0x800;
    }
    func_8006CBD0(arg1, arg2, adjusted, 0, 0, 0, 0, 0, 0, 0, 0);
}
