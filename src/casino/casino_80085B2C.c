#include "types.h"
#include "slus.h"
#include "casino.h"

void func_80085B2C(u_char arg0) {
    int pos;
    CasinoUnk18 *obj;

    pos = D_800A9C07;
    func_8006B51C(((pos << 24) >> 21) + 0xA0, 1,
                  func_8002C43C(D_8009B07C[arg0 == 0][0].unk_08, D_8009B07C[arg0 == 0][0].unk_0A));
    obj = &D_8009B07C[0][0];
    if (arg0 == 0) {
        obj += 4;
    }
    func_8006D9D8(obj);
}
