#include "types.h"
#include "ram.h"
#include "btlp.h"

void func_80069228(void) {
    func_800C6418();
}

void func_80069248(void) {
    func_800C66EC();
}

void func_80069268(void) {
    int i;
    BtlRoster *roster;
    BtlUnkB8 *obj;
    BtlUnk8 *unk;

    roster = D_8005ED38;
    for (i = 0; i < 5; i++) {
        if (roster->unk_3E != 0) {
            if (i == D_800EB274) {
                func_800C5EA0(roster->unk_60, 0x80, 0x80, 0x80);
                func_800C5F34(roster->unk_60, 0x10);
            } else {
                func_800C5EA0(roster->unk_60, 0x20, 0x20, 0x20);
                func_800C5F34(roster->unk_60, 4);
            }
        }
        roster++;
    }

    roster = &D_8005ED38[D_800EB274];
    if (roster->unk_C4 == 2) {
        obj = roster->unk_60;
        unk = obj->unk_04->unk_8C;
    } else {
        obj = roster->unk_60;
        unk = obj->unk_04->unk_0C;
    }
    func_80082798(obj, unk);
}

void func_80069380(void) {
    u_char *entry;
    int i;

    entry = D_801F297C;
    func_8004185C(func_80025650(-1));
    for (i = 0; i < 12; i++) {
        *entry++ = (func_8004184C() % 100) + 2;
    }
}
