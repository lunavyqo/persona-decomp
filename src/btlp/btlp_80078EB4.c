#include "types.h"
#include "btlp.h"

void func_80078EB4(int arg0) {
    BtlpEntry *slot;

    slot = D_800CE998[arg0];
    slot->flags &= 0xFFDF;
    D_800CE998[arg0] = (BtlpEntry *)-1;
}

void func_80078EE8(int arg0) {
    int prev;

    if (D_800CE9AC != -1) {
        D_800CE998[D_800CE9AC]->unk_04 = -0x100;
    }
    prev = D_800CE9AC;
    D_800CE9AC = arg0;
    D_800CE9B0 = prev;
    func_8007BB08();
}

void func_80078F48(void) {
    D_800CE9AC = D_800CE9B0;
}

void func_80078F60(void) {
    int cur;

    cur = D_800CE9AC;
    D_800CE9B0 = cur;
    D_800CE9AC = (cur + 1) % 4;
}

void func_80078FA0(int arg0, int arg1) {
    int value;

    if (D_800CEE20 != 0) {
        value = arg1 & 0xFF;
        if (value != 0) {
            if (value < 4) {
                arg1 = 3;
            } else if (value < 7) {
                if (value >= 5) {
                    arg1 = 4;
                }
            }
        }
    }
    D_800CE998[arg0]->unk_0A = arg1;
}

int func_80078FF8(BtlpEntry *arg0) {
    return 1;
}

int func_80079000(BtlpEntry *arg0) {
    int value;
    int half;

    func_8007BAD0(0);
    value = arg0->unk_38;
    half = value / 2;
    value = half + value;
    arg0->unk_38 = value;
    value = value < 0x1000;
    if (value != 0) {
        return 1;
    }
    value = arg0->unk_3C;
    arg0->unk_38 = 0x1000;
    half = value / 2;
    value = half + value;
    arg0->unk_3C = value;
    value = value < 0x1000;
    if (value == 0) {
        func_8007BAD0(1);
        arg0->unk_38 = 0x1000;
        arg0->unk_3C = 0x1000;
        arg0->unk_40 = 0x1000;
        arg0->unk_0A &= 0xF0;
    }
    return 1;
}
