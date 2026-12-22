#include "types.h"
#include "ram.h"
#include "slus.h"
#include "name.h"

void func_800674CC(void) {
    RECT rect;
    u_long *p;
    int i;
    int sfx;
    short id;
    int res;

    func_8002D020(0);
    func_80025834();
    func_8001CE48();
    func_8001BFD8();
    func_8001BF88();
    func_8002CC20(1);
    func_80033198(320, 240, 4, 0, 0);
    rect.x = 0;
    rect.y = 0;
    rect.w = 1023;
    rect.h = 511;
    func_8002D250(&rect, 0, 0, 0);
    func_8002D0BC(0);
    func_80033F34(0, 0, 0, 240);
    func_8002D020(1);
    func_8001DFC8();
    func_8001F418(4);
    func_80020200();
    func_8001CCDC(1);
    func_8001CEF8(D_801F0000_BASE, 32, 1);

    D_801F535C[0] = func_8001E430(D_80140000_BASE + D_80140000_HEADER->offsets[13], -1);
    func_8001EBD8(D_80140000_BASE + D_80140000_HEADER->offsets[14], (short)D_801F535C[0]);
    func_8001EF18(1);

    p = D_80140000_HEADER->offsets + 15;
    for (i = 0; i < 6; i++) {
        sfx = (short)D_801F535C[0];
        id = func_80019AC4(D_80140000_BASE + p[i], sfx);
        res = id;
        D_801F537C[i] = id;
        func_8001D75C(res, 127, 127);
    }

    func_8001C2DC();
    func_80018C38(127, 127);
    func_80025650(60);
    func_80020280(64, 64);
    func_8001D304(D_801F537C[0], 1, 0);
    func_80067D54((u_long *)(D_80140000_BASE + D_80140000_HEADER->offsets[12]), 384, 0);
    func_80067DB8((u_long *)(D_80140000_BASE + D_80140000_HEADER->offsets[0]), 0, 480, 3);
    func_80067CB0((u_long *)(D_80140000_BASE + D_80140000_HEADER->offsets[11]), 0);
    func_8002D0BC(0);

    for (i = 0; i < 6; i++) {
        func_800681A8(D_80069FF4[i * 2], &D_8007A24C[i * 8], 12);
    }

    func_80067C74(512, 0, 24, 16, D_8007A24C);
    func_800682AC(D_800683B0);

    D_8007A0E0[1].unk_00 = 4;
    D_8007A0E0[0].unk_00 = 4;
    D_8007A0E0[0].ot = D_8006A018;
    D_8007A0E0[1].ot = &D_8006A018[16];
    D_8006A010 = 0;
    D_8007AEFC = 0;
    D_8007AEF8 = 0;

    func_80067E5C((u_char *)(D_80140000_BASE + D_80140000_HEADER->offsets[3]),
                  (u_char *)(D_80140000_BASE + D_80140000_HEADER->offsets[4]), &D_8007AEE8,
                  &D_8007A224, 8, 16);
    func_80067E5C((u_char *)(D_80140000_BASE + D_80140000_HEADER->offsets[5]),
                  (u_char *)(D_80140000_BASE + D_80140000_HEADER->offsets[6]), &D_8007A7CC,
                  &D_8007A1D0, 8, 104);
    func_80067E5C((u_char *)(D_80140000_BASE + D_80140000_HEADER->offsets[7]),
                  (u_char *)(D_80140000_BASE + D_80140000_HEADER->offsets[8]), &D_8007A1F4,
                  &D_8006A098, 88, 120);
    D_8006A098.unk_00 = 0;
    D_8006A098.unk_0A = 96;
    func_80067E5C((u_char *)(D_80140000_BASE + D_80140000_HEADER->offsets[9]),
                  (u_char *)(D_80140000_BASE + D_80140000_HEADER->offsets[10]), &D_8007A204,
                  &D_8006A0BC, 72, 120);
    D_8006A0BC.unk_00 = 0;
    D_8006A0BC.unk_0A = 96;

    for (i = 0; i < 50; i++) {
        func_800680AC(i);
    }

    D_8007ABA0 = 5632;
    D_8007ABA2 = 5632;
    D_8007ABA8[0] |= 0x40000000;
    func_8002D0BC(0);
}
