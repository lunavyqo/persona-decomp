#include "types.h"
#include "ram.h"
#include "adv.h"

void func_800B0B14(void) {
    AdvDcd00 *obj;

    obj = D_800DCD00;
    D_800DCD28 = 0x1000;
    D_800DCD2A = 0x1000;
    D_800DCD24 = 0x2C;
    D_800DCD26 = 0x30;
    do {
        func_800878E4();
        obj->unk_28 -= 0x200;
        if ((short)obj->unk_28 <= 0) {
            obj->unk_28 = 1;
        }
        obj->unk_2A -= 0x200;
        if ((short)obj->unk_2A <= 0) {
            obj->unk_2A = 1;
        }
    } while ((short)obj->unk_28 >= 2);
    func_800878E4();
    func_800673B4(45);
}
