#include "types.h"
#include "slus.h"
#include "casino.h"

void func_8006C16C(CasinoTransform *arg0) {
    MATRIX mat;

    func_8002A9A8(&arg0->rot, &mat);
    func_8002A258(&mat, &arg0->trans);
    func_8002A288(&mat, &arg0->scale);
    func_8002A3E8(&mat);
    func_8002A3B8(&mat);
}
