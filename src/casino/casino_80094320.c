#include "types.h"
#include "casino.h"

void func_80094320(CasinoDoubles arg0, VECTOR *arg1) {
    arg1->vx = (long)(arg0.unk_00 * 4096.0);
    arg1->vy = (long)(arg0.unk_08 * 4096.0);
    arg1->vz = (long)(arg0.unk_10 * 4096.0);
}

void func_800943D8(CasinoCardSet *arg0, CasinoTransform arg1) {
    arg0->unk_10->unk_0C->rot.vx = arg1.rot.vx;
    arg0->unk_10->unk_0C->rot.vy = arg1.rot.vy;
    arg0->unk_10->unk_0C->rot.vz = arg1.rot.vz;
    arg0->unk_10->unk_0C->trans.vx = arg1.trans.vx;
    arg0->unk_10->unk_0C->trans.vy = arg1.trans.vy;
    arg0->unk_10->unk_0C->trans.vz = arg1.trans.vz;
    arg0->unk_10->unk_0C->scale.vx = arg1.scale.vx;
    arg0->unk_10->unk_0C->scale.vy = arg1.scale.vy;
    arg0->unk_10->unk_0C->scale.vz = arg1.scale.vz;
    func_8006C0AC(arg0);
    func_8006C16C(arg0->unk_10->unk_0C);
    func_8006BBF4(arg0->unk_10);
}
