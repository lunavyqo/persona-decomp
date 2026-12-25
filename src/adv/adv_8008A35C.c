#include "types.h"
#include "ram.h"
#include "slus.h"
#include "adv.h"

typedef struct IntroView {
    int a;
    int b;
    int c;
    int d;
} IntroView;

void func_8008A35C(void) {
    IntroView view;
    int i;
    int carry;
    int which;
    short y;
    int v;

    view = *(IntroView *)D_80066114;
    D_800BDE14 = 1;
    while (D_80057028 != -1) {
    }
    D_801F5360 = func_8001E430(D_80118000 + ((int *)D_80118000_TIMS)[1], -1);
    func_8001EBD8(D_80118000 + ((int *)D_80118000_TIMS)[10], D_801F5360);
    while (func_8001EF18(0) << 16 == 0) {
    }
    func_8001D75C(D_801F537C[0], 0, 0);
    func_8006737C();
    func_800676C4();
    func_80069814();
    func_800878E4();
    func_80011C38(D_80066124, D_80120000);
    while (D_80057028 != -1) {
    }
    func_8001BE58(D_801F537C[0]);
    D_801F537C[0] = func_80019AC4(D_80118000 + ((int *)D_80118000_TIMS)[0], (short)D_801F535C[0]);
    func_8001D75C(D_801F537C[0], 0x7F, 0x7F);
    func_8001D304(D_801F537C[0], 1, D_801F535C[0]);
    D_800BD3D8 = 0;
    func_80069CA0((u_long *)((u_char *)D_80120000 + D_80120000[0]), 0x180, 0, 0, 0x1E0);
    func_80069CA0((u_long *)((u_char *)D_80120000 + D_80120000[1]), 0x280, 0, 0, 0x1E2);
    func_80069CA0((u_long *)((u_char *)D_80120000 + D_80120000[2]), 0x300, 0, 0, 0x1E3);
    func_80069CA0((u_long *)((u_char *)D_80120000 + D_80120000[3]), 0x340, 0x100, 0, 0x1E4);
    func_80069CA0((u_long *)((u_char *)D_80120000 + D_80120000[4]), 0x280, 0x100, 0, 0x1E5);
    func_80069CA0((u_long *)((u_char *)D_80120000 + D_80120000[5]), 0x300, 0x100, 0, 0x1E7);
    func_80069CA0((u_long *)((u_char *)D_80120000 + D_80120000[6]), 0x240, 0, 0x100, 0x1E0);
    func_80069AB0();
    func_8002D0BC(0);
    func_80015D8C(5, D_801F1BA0[0], 0);
    func_8001203C(D_8005FD38, 8, D_800F4000);
    while (D_80057028 != -1) {
    }
    func_80069CA0(D_800F4008, 0x140, 0x100, 0, 0x1E6);
    func_800878E4();
    func_80015D8C(4, D_801F1BA0[1], 0);
    func_8001203C(D_8005FD38, 9, D_800F4000);
    while (D_80057028 != -1) {
    }
    func_80069CA0(D_800F4008, 0x200, 0x100, 0, 0x1F2);
    func_800878E4();
    func_80015D8C(4, D_801F1BA0[2], 0);
    func_8001203C(D_8005FD38, 9, D_800F4000);
    while (D_80057028 != -1) {
    }
    func_80069CA0(D_800F4008, 0x200, 0x180, 0, 0x1F3);
    func_800878E4();
    func_80033FD4();
    D_800BDE40 = 11;
    D_800BDE2C[0].unk_00 = 11;
    D_800BDE30 = D_800D6000;
    D_800BDE44 = D_800D9000;
    D_800BD734 = func_80033798();
    func_80034D34(D_800C0000 + D_800BD734 * 0xB000);
    func_80034920(0, 0, (u_long *)&D_800BDE2C[D_800BD734]);
    D_800BD9FC = 0;
    func_8006737C();
    func_800676C4();
    func_80069814();
    func_8008C564();
    func_8008C510();
    func_8008C09C();
    func_8008C334();
    func_80011C38(D_80066138, D_80120000);
    func_80067540(D_800B9930, 2, 0x3FE, -0xA0, -0x78);
    func_80067418(D_801000EC, 0, 0x3FF, -0xA0, -0x78);
    func_80067418(D_801000D0, 0x40, 8, -0x61, 0x5B);
    func_80067418(D_801000C4, 0x41, 8, -0x3A, 0x47);
    func_80067418(D_801000A0, 1, 0x300, -0x64, 2);
    func_8008744C(8, 0x80);
    func_80067418(D_801000D0, 0x40, 8, -0x61, 0x5B);
    func_80067418(D_801000C4, 0x41, 8, -0x3A, 0x47);
    for (i = 0; i < 64; i++) {
        func_8008C78C(0);
    }
    D_801F537C[1] = func_80019AC4(D_80118000 + ((int *)D_80118000_TIMS)[2], D_801F5360);
    func_8001D75C(D_801F537C[1], 0x7F, 0x7F);
    func_8001D304(D_801F537C[1], 1, 1);
    func_80067418(D_801000C8, 0x41, 8, -0x3A, 0x47);
    for (i = 0; i < 64; i++) {
        func_8008C78C(0);
    }
    func_80067418(D_801000C4, 0x41, 8, -0x3A, 0x47);
    for (i = 0; i < 64; i++) {
        func_8008C78C(0);
    }
    while (D_80057028 != -1) {
        func_8008C78C(0);
    }
    func_80069CA0((u_long *)((u_char *)D_80120000 + D_80120000[0]), 0x180, 0x100, 0, 0x1F0);
    func_8008C78C(0);
    D_800B98E2 = 0x1100;
    if (D_801F1BA0[3] != 0) {
        func_80067418(D_801000E8, 0x18, 0x108, 0x2B, 0x15);
        for (i = 0; i < 10; i++) {
            func_8008C78C(0);
        }
    }
    D_801F537C[2] = func_80019AC4(D_80118000 + ((int *)D_80118000_TIMS)[3], D_801F5360);
    func_8001D75C(D_801F537C[2], 0x7F, 0x7F);
    func_8001D304(D_801F537C[2], 1, 1);
    func_80067418(D_801000B8, 0x12, 0x100, 0x10, -2);
    func_80067888(0x12, 1);
    for (i = 0; i < 36; i++) {
        func_8008C78C(0);
    }
    func_80067540(D_800B98F0, 0x10, 0x110, 0x50, -2);
    func_80067888(0x10, 1);
    func_8006780C(0x10, 0);
    func_8006776C(0x10, 2);
    D_800BD0F0 = D_800DC54C;
    D_800DC54C->unk_24 = 0x40;
    D_800DC54C->unk_26 = 0x50;
    D_800DC54C->unk_2A = 0x2AA;
    D_800DC54C->unk_28 = 0x55;
    for (i = 0; i < 32; i++) {
        D_800BD0F0 = D_800DC54C;
        if (D_800DC54C->unk_2A < 0x1000) {
            D_800DC54C->unk_2A += 0x200;
        } else {
            D_800DC54C->unk_2A = 0x1000;
        }
        if (D_800BD0F0->unk_28 < 0x1000) {
            D_800BD0F0->unk_28 += 0x88;
        } else {
            D_800BD0F0->unk_28 = 0x1000;
        }
        func_8008C78C(0);
    }
    D_801F537C[3] = func_80019AC4(D_80118000 + ((int *)D_80118000_TIMS)[3], D_801F5360);
    func_8001D75C(D_801F537C[3], 0x7F, 0x7F);
    func_8001D304(D_801F537C[3], 1, 1);
    func_80067418(D_801000B8, 0x13, 0x100, 0x3E, 0x10);
    func_80067888(0x13, 1);
    for (i = 0; i < 36; i++) {
        func_8008C78C(0);
    }
    func_80067540(D_800B98F0, 0x11, 0x100, 0x7E, 0x10);
    func_800678E4(0x11, 0, 0, 0, 0, 0x80, 0, 1);
    func_80067888(0x11, 1);
    func_8006780C(0x11, 0);
    func_8006776C(0x11, 2);
    D_800BD0F0 = D_800DC590;
    D_800DC590->unk_24 = 0x40;
    D_800DC590->unk_26 = 0x50;
    D_800DC590->unk_2A = 0x2AA;
    D_800DC590->unk_28 = 0x55;
    for (i = 0; i < 64; i++) {
        D_800BD0F0 = D_800DC54C;
        if (D_800DC54C->unk_2A < 0x1000) {
            D_800DC54C->unk_2A += 0x200;
        } else {
            D_800DC54C->unk_2A = 0x1000;
        }
        if (D_800BD0F0->unk_28 < 0x1000) {
            D_800BD0F0->unk_28 += 0x88;
        } else {
            D_800BD0F0->unk_28 = 0x1000;
        }
        D_800BD0F0++;
        if (D_800BD0F0->unk_2A < 0x1000) {
            D_800BD0F0->unk_2A += 0x200;
        } else {
            D_800BD0F0->unk_2A = 0x1000;
        }
        if (D_800BD0F0->unk_28 < 0x1000) {
            D_800BD0F0->unk_28 += 0x88;
        } else {
            D_800BD0F0->unk_28 = 0x1000;
        }
        func_8008C78C(0);
    }
    func_80069CA0((u_long *)((u_char *)D_80120000 + D_80120000[2]), 0x180, 0x100, 0, 0x1F0);
    func_8008C78C(0);
    D_801F537C[4] = func_80019AC4(D_80118000 + ((int *)D_80118000_TIMS)[4], D_801F5360);
    func_8001D75C(D_801F537C[4], 0x7F, 0x7F);
    func_8001D304(D_801F537C[4], 1, 1);
    func_80067418(D_801000B0, 0x12, 2, 0, 0);
    for (i = 0; i < 96; i++) {
        v = 96 - i;
        func_8006766C(0x12, 0x80, 0x28, (short)(10 - 2 * v));
        func_8008C78C(0);
    }
    func_8008C78C(0);
    D_801F537C[5] = func_80019AC4(D_80118000 + ((int *)D_80118000_TIMS)[5], D_801F5360);
    func_8001D75C(D_801F537C[5], 0x7F, 0x7F);
    func_8001D304(D_801F537C[5], 1, 1);
    D_801F537C[6] = func_80019AC4(D_80118000 + ((int *)D_80118000_TIMS)[6], D_801F5360);
    func_8001D75C(D_801F537C[6], 0x7F, 0x7F);
    func_8001D304(D_801F537C[6], 1, 1);
    func_800673B4(0x10);
    func_800673B4(0x11);
    func_800673B4(0x18);
    for (i = 0; i < 10; i++) {
        func_8008C78C(0);
    }
    func_80067418(D_801000B4, 0x12, 0x80, 0x28, 10);
    func_80067418(D_801000A8, 1, 0x300, -0x64, 2);
    func_8008777C(0x20, 0x80, 0xFF, -0xA0, -0x78, 1);
    D_800B98E2 = 0x2100;
    func_80067540(D_800B98F0, 0x10, 1, 0x50, -2);
    func_80067540(D_800B98F0, 0x11, 1, 0x7E, 0x10);
    func_80067418(D_801000E8, 0x18, 0x108, 0x2B, 0x15);
    func_8006780C(0x18, 0xFF);
    func_800678E4(0x11, 0, 0, 0, 0, 0x80, 0, 1);
    func_8006780C(0x10, 0xFF);
    func_8006780C(0x11, 0xFF);
    func_80067888(0x10, 1);
    func_80067888(0x11, 1);
    func_80067888(0x40, 1);
    func_80067888(0x41, 1);
    D_800BD0F0 = D_800DC54C;
    D_800DC54C->unk_24 = 0x40;
    D_800DC54C->unk_26 = 0x50;
    D_800BD0F0 = D_800DC590;
    D_800DC590->unk_24 = 0x40;
    D_800DC590->unk_26 = 0x50;
    func_8008777C(0x20, 0x80, 0xFF, -0xA0, -0x78, 1);
    func_800673B4(0x10);
    func_800673B4(0x11);
    func_800673B4(0x18);
    func_80067888(0x40, 0);
    func_80067888(0x41, 0);
    func_80067418(D_801000D4, 0x40, 8, -0x61, 0x5B);
    func_80067418(D_801000CC, 0x41, 8, -0x3A, 0x47);
    for (i = 0; i < 4; i++) {
        func_8008C78C(0);
    }
    func_80067418(D_801000B4, 0x13, 0x78, 0x28, 10);
    func_80067888(0x13, 1);
    func_8006780C(0x13, 0x60);
    for (i = 0; i < 4; i++) {
        func_8008C78C(0);
    }
    func_80067418(D_801000B4, 0x14, 0x78, 0x28, 10);
    func_80067888(0x14, 1);
    func_8006780C(0x14, 0x40);
    for (i = 0; i < 96; i++) {
        if ((i % 3) == 0) {
            func_80067418(
                D_801000C0, (which = (i / 3) & 7) | 0x20, 1,
                (short)(func_8002926C(108 * D_800BCFBC) / 50 + ((func_8004184C() & 0xF) + 8u)),
                (short)(func_80029338(108 * D_800BCFBC) / 50 + ((func_8004184C() & 0xF) + 24u)));
            func_80067888(which | 0x20, 1);
            which |= 0x28;
            func_80067418(
                D_801000C0, which, 1,
                (short)(func_8002926C(208 * D_800BCFBC) / 30 + ((func_8004184C() & 0xF) + 8u)),
                (short)(func_80029338(208 * D_800BCFBC) / 30 + ((func_8004184C() & 0xF) + 24u)));
            func_80067888(which, 1);
        }
        func_8008C78C(0);
    }
    func_80067418(D_801000A0, 1, 0x300, -0x64, 2);
    func_80067418(D_801000B0, 0x12, 0x80, 0x28, 10);
    func_800673B4(0x13);
    func_800673B4(0x14);
    for (i = 0; i < 16; i++) {
        func_800673B4((u_char)(i + 0x20));
    }
    func_80067418(D_801000D8, 0x40, 8, -0x61, 0x5B);
    func_80067418(D_801000C4, 0x41, 8, -0x3A, 0x47);
    D_801F537C[7] = func_80019AC4(D_80118000 + ((int *)D_80118000_TIMS)[7], D_801F5360);
    func_8001D75C(D_801F537C[7], 0x7F, 0x7F);
    func_8001D304(D_801F537C[7], 1, 1);
    func_8008777C(0x20, 0x80, 0xFF, -0xA0, -0x78, 1);
    if (D_801F1BA0[4] != 0) {
        func_8008777C(0x20, 0, 0xFF, -0xA0, -0x78, 1);
        func_8008777C(0x20, 0, 0xFF, -0xA0, -0x78, 1);
        func_8008777C(0x20, 0, 0xFF, -0xA0, -0x78, 1);
        func_80067D54(D_800B9864, 0);
        i = D_800BD0D0[0];
        D_800B9A98 = -0x78;
        D_800B9A9A = 0x2C;
        D_800B9A9C = 0xF0;
        D_800B9A9E = 0x30;
        D_800BD0D0[0] = 1;
        D_800BD9FC |= 0x10;
        while ((D_800E1E4C & 0x8000) == 0) {
            func_80032874((int *)&view, (u_long *)&D_800BDE2C[D_800BD734], 2);
            func_80068018();
            func_8008C78C(0);
        }
        D_800BD0D0[0] = i;
        D_800BD9FC ^= 0x10;
    } else {
        func_8008760C(2, 0xFF, 0x80, -0xA0, -0x78, 1);
    }
    func_80069CA0((u_long *)((u_char *)D_80120000 + D_80120000[1]), 0x180, 0x100, 0, 0x1F0);
    func_8008C78C(0);
    D_801F537C[8] = func_80019AC4(D_80118000 + D_80118020[0], D_801F5360);
    func_8001D75C(D_801F537C[8], 0x7F, 0x7F);
    func_8001D304(D_801F537C[8], 1, 1);
    for (i = 0; i < 85; i++) {
        if ((i % 60) == 0) {
            func_80067418(D_801000BC, ((i / 60) & 0xF) | 0x30, 0x80, 0x1E, 0x1B);
            func_80067888(((i / 60) & 0xF) | 0x30, 1);
        }
        D_800BD0EA[0] += 0x80;
        D_800BD0EA[-4] += 0x80;
        func_8008C78C(1);
        func_8008C024(carry, D_800DC000);
        D_800BD0F0 = D_800DC5D4;
        D_800BD0F0->unk_16 -= (short)(i / 16);
    }
    func_800673B4(0x12);
    D_800B989B[0] = (u_char)D_801F1BA0[0];
    D_800B98A0[0] = (u_char)D_801F1BA0[0];
    func_80067D54(D_800B989B - 0x17, 0);
    i = D_800BD0D0[0];
    D_800B9A98 = -0x78;
    D_800B9A9A = 0x2C;
    D_800B9A9C = 0xF0;
    D_800B9A9E = 0x30;
    D_800BD0D0[0] = 1;
    D_800BD9FC |= 0x10;
    for (v = 96; (D_800E1E4C & 0x8000) == 0; v++) {
        func_80032874((int *)&view, (u_long *)&D_800BDE2C[D_800BD734], 2);
        func_80068018();
        if ((v % 60) == 0) {
            func_80067418(D_801000BC, ((v / 60) & 0xF) | 0x30, 0x80, 0x1E, 0x1B);
            func_80067888(((v / 60) & 0xF) | 0x30, 1);
        }
        D_800BD0EA[0] += 0x80;
        D_800BD0EA[-4] += 0x80;
        func_8008C024(carry, D_800DC000);
        func_8008C78C(1);
    }
    D_800BD0D0[0] = i;
    D_800BD9FC ^= 0x10;
    D_801F537C[9] = func_80019AC4(D_80118000 + ((int *)D_80118000_TIMS)[9], D_801F5360);
    func_8001D75C(D_801F537C[9], 0x7F, 0x7F);
    func_8001D304(D_801F537C[9], 1, 1);
    for (i = 0; i < 64; i++) {
        D_800BD0EA[0] += 0xA0;
        D_800BD0EA[-4] += 0xA0;
        D_800BDDC4.c4 -= 3;
        D_800BDDC4.c6 -= 3;
        D_800BDDC4.cc += 3;
        D_800BDDC4.ce -= 3;
        D_800BDDC4.d4 -= 3;
        D_800BDDC4.d6 += 3;
        D_800BDDC4.dc += 3;
        D_800BDDC4.de += 3;
        func_8008C024(carry, D_800DC000);
        func_8008C78C(1);
    }
    func_8008752C(8, 0);
    D_800BDE14 = 0;
    i = 0;
    y = 0x7F;
    for (; i < 32; i++) {
        func_80018C38(y, y);
        func_80025650(0);
        y -= 4;
    }
    func_80018C38(0, 0);
    func_80089EA0(58);
    func_80033198(0x140, 0xF0, 0x100, 0, 0);
    D_800BD9FC = 1;
    func_80011EFC(D_8006614C, D_80180000);
    func_800B2054(D_80180000, D_80118000_TIMS, -1);
    func_80069CA0((u_long *)(D_80118000_TIMS + ((int *)D_80118000_TIMS)[3]), 0x394, 0x60, 0, 0x1E4);
    func_80069CA0((u_long *)(D_80118000_TIMS + ((int *)D_80118000_TIMS)[2]), 0x388, 8, 0, 0x1E4);
    func_80069CA0((u_long *)(D_80118000_TIMS + ((int *)D_80118000_TIMS)[1]), 0x380, 0, 0, 0x1E2);
    func_80069CA0((u_long *)(D_80118000_TIMS + ((int *)D_80118000_TIMS)[0]), 0x140, 0, 0x110,
                  0x1E0);
    func_80069AB0();
    func_8002D0BC(0);
    func_80086ACC();
    func_800867D8();
    func_80069AB0();
    func_800808B4();
    func_80087D6C();
    func_8008485C(D_800BD2E8->unk_24);
    func_8006737C();
    func_80067540(D_800B4680, 0x29, 0x35, 0xE0, -0x20);
    func_80067418(D_800B48B4, 0x2A, 0x34, 0xE3, -0x20);
    func_80085C20();
    func_80085D1C();
    func_80085448(0);
    func_800847D8(0, 0xF);
    func_80083D80();
    func_80083CFC();
    func_800AE924(0x85);
}
