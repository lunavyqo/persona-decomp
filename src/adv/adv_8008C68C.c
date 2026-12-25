#include "types.h"
#include "slus.h"
#include "adv.h"

void func_8008C68C(SVECTOR *arg0, AdvCoord *arg1) {
    MATRIX mat;
    SVECTOR rot;

    mat = D_8005FD94;
    mat.t[0] = arg1->coord.t[0];
    mat.t[1] = arg1->coord.t[1];
    mat.t[2] = arg1->coord.t[2];
    rot = *arg0;
    func_8002A9A8(&rot, &mat);
    arg1->coord = mat;
    arg1->unk_00 = 0;
}
