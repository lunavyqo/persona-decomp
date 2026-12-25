#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_800677EC(void *arg0, short arg1) {
    D_80101E58 = arg0;
    D_8009FA44 = 8;
    D_8009FA45 = 16;
    D_8009FA46 = 30;
    D_8009FA48 = 4;
    D_8009FA4C = D_8010224C;
    D_8009FA50 = D_800BAB48;
    D_8009FB00 = 0;
    D_8009FB02 = 0;
    D_80101E56 = 0;
    D_80101E4C = 0;
    D_80101E50 = 0;
    D_80101E52 = 0;
    D_80101E54 = arg1;
    func_800678B4(0);
    func_800678B4(1);
    func_800678B4(2);
    func_800678B4(3);
}

void func_800678B4(u_short arg0) {
    int i;

    for (i = 0; i < 30; i++) {
        D_800BAB48[arg0 * 30 + i] = 0;
    }
}
