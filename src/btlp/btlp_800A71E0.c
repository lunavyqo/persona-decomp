#include "types.h"
#include "btlp.h"

#define CLOSE_MENU()              \
    if (D_800D1EEC == 2) {        \
        func_800ACBCC();          \
    } else if (D_800CEE2F != 0) { \
        func_800AD090();          \
    } else {                      \
        func_800AC7E0();          \
    }

#define CLOSE_PICK()              \
    if (D_800D1EEC == 2) {        \
        func_800ACB84();          \
    } else if (D_800CEE2F != 0) { \
        func_800AD03C();          \
    } else {                      \
        func_800AC57C();          \
    }

#define SHOW_BLOCKED(msg)                    \
    {                                        \
        func_80080B0C(0, 0, (msg), 16, 140); \
        while (D_800F85C8 == 0) {            \
            func_80081CFC();                 \
        }                                    \
    }

#define PAINT_ENEMY(index, mark)                                  \
    {                                                             \
        D_800CEDC8[index].unk_60->unk_D1 = (mark);                \
        func_8008F200((index) + 5, color[0], color[1], color[2]); \
    }

#define COMMIT_PICK(actor_ptr, slot)                               \
    {                                                              \
        (actor_ptr)->unk_C2 = (slot);                              \
        (actor_ptr)->unk_80 = 1 << (slot);                         \
        (actor_ptr)->unk_D9 = D_8005ED98[slot].actor->unk_B0 >> 1; \
        (actor_ptr)->unk_DA = D_8005ED98[slot].actor->unk_B1;      \
        D_8005ED98[slot].unk_7C = 1;                               \
        (actor_ptr)->unk_DB = (slot);                              \
        (actor_ptr)->unk_DC = 0xFF;                                \
    }

#define CLEAR_MARKS()                         \
    for (i = 0; i < 5; i++) {                 \
        D_800F6F1C[i]->unk_00 &= ~0x01000000; \
    }

int func_800A71E0(BtlRoster *actor, int skill) {
    int kind;
    int picked;
    BtlpCursor *cursor;

    D_800F6DAC = 0;
    func_80081CFC();
    if ((u_int)(skill - 117) < 23 || (skill >= 163 && skill != 219)) {
        kind = D_80048204[skill].unk_0A[6] & 0xF;
        switch (kind) {
        case 1:
        case 8:
            func_80095E88(actor, D_80048204[skill].unk_0A[3], kind);
            D_800F6DD0 = func_8009D2F4();
            if (D_800F6DD0 < 0) {
                SHOW_BLOCKED(D_800D1A6C);
                if (D_800CEE22 != 0) {
                    func_80080C7C(0);
                }
                return -1;
            }
            while (1) {
                picked = func_8009C598(&D_800F6DD0);
                if (picked >= 0) {
                    break;
                }
                if (picked == -1) {
                    return -1;
                }
                if (picked == -2) {
                    return -2;
                }
                func_80081CFC();
            }
            actor->unk_C2 = D_800F6DD0 + 5;
            actor->unk_80 = 1 << (D_800F6DD0 + 5);
            break;
        case 2:
        case 4: {
            u_char *color;
            int i;

            func_80095E88(actor, D_80048204[skill].unk_0A[3], kind);
            if (func_8009D2F4() < 0) {
                SHOW_BLOCKED(D_800D1A6C);
                if (D_800CEE22 != 0) {
                    func_80080C7C(0);
                }
                return -1;
            }
            color = &D_800CEE38;
            for (i = 0; i < 9; i++) {
                if (D_800CEDC8[i].unk_3E == 0) {
                    continue;
                }
                if (D_800CEDC8[i].unk_B7 != 0) {
                    PAINT_ENEMY(i, 10);
                } else {
                    D_800CEDC8[i].unk_60->unk_C6 = 32;
                    D_800CEDC8[i].unk_60->unk_C8 = 32;
                    D_800CEDC8[i].unk_60->unk_CA = 32;
                    D_800CEDC8[i].unk_60->unk_CC = 8;
                }
            }
            while (1) {
                if ((D_800F85C8 & D_800F7AC8) != 0) {
                    actor->unk_C2 = func_8009D2F4() + 5;
                    actor->unk_80 = func_80096534();
                    goto finish;
                }
                if ((D_800F85C8 & D_800F79E0) != 0) {
                    func_800C6418();
                    return -1;
                }
                if ((D_800F85C8 & D_800F79DC) != 0) {
                    func_800C6418();
                    return -2;
                }
                func_80081CFC();
            }
        }
        default:
            break;
        }
    } else {
        switch (D_80048204[skill].unk_0A[0] & 0x3E) {
        case 0x14:
        case 0x1A:
        case 0x1C:
        case 0x1E:
        case 0x32:
            if ((u_int)(skill - 83) >= 3 && skill != 91 && skill != 110) {
                int i;

                if ((u_int)(skill - 107) < 2 || skill == 66) {
                    for (i = 0; i < 5; i++) {
                        if (D_8005ED76[i].unk_00 != 0 && D_8005ED81[i].unk_00 == 17) {
                            break;
                        }
                    }
                    if (i >= 5) {
                        SHOW_BLOCKED(D_800D1B34);
                        func_80080C7C(0);
                        return -1;
                    }
                    CLOSE_MENU();
                    func_800A9BC0();
                    while (func_800AE408() == 0) {
                        func_80081CFC();
                    }
                    func_80081CFC();
                    func_80081CFC();
                    func_800C6E9C();
                    func_800C6DDC();
                    D_800D1F06 = func_800C63B0(-1);
                outer_loop:
                    while (1) {
                        picked = func_8009CD8C(&D_800D1F06);
                        if (picked >= 0) {
                            break;
                        }
                        if (picked == -2) {
                            D_800F6DAC = 1;
                        }
                        if (picked == -1 || D_800F6DAC != 0) {
                            CLEAR_MARKS();
                            if (D_800F6DAC == 0) {
                                func_800A9C30();
                                CLOSE_PICK();
                            }
                            func_800C6F64(D_800D1F04);
                            func_800C6418();
                            if (D_800F6DAC != 0) {
                                return -2;
                            }
                            return -1;
                        }
                        CLEAR_MARKS();
                        D_800F6F1C[D_800D1F06]->unk_00 |= 0x01000000;
                        func_80081CFC();
                    }
                    func_80083090(2, 2);
                    func_800ABFB0();
                    func_800AC380();
                    D_800CEE0C = 30;
                    do {
                        func_80081CFC();
                    } while (D_800CEE0C != 0);
                    while (D_800F6EA8[0]->unk_D1 != 0) {
                        func_80081CFC();
                    }
                    D_800F6DD4 = D_800D1F06;
                    if (D_8005ED98[D_800D1F06].unk_7C == 1) {
                        D_800F6DDC = D_8005ED98[D_800D1F06].unk_79;
                        D_800F6DE0 = D_8005ED98[D_800D1F06].unk_7A;
                        cursor = D_800F6F0C;
                        cursor->unk_08 = (16 * D_800F6DDC + 231) << 16;
                        cursor->unk_0C = (8 * D_800F6DE0 + 119) << 16;
                        cursor->unk_00 &= 0xBFFFFFFF;
                        while (1) {
                            func_80081CFC();
                            if ((D_800F85C8 & D_800F7AC8) != 0) {
                                goto pick_success;
                            }
                            if ((D_800F85C8 & D_800F79E0) != 0) {
                                func_800AC220();
                                for (i = 0; i < 60; i++) {
                                    func_80081CFC();
                                }
                                func_80083090(2, 3);
                                func_80081CFC();
                                goto outer_loop;
                            }
                            if ((D_800F85C8 & D_800F79DC) != 0) {
                                func_800AC220();
                                for (i = 0; i < 60; i++) {
                                    func_80081CFC();
                                }
                                func_80083090(2, 3);
                                D_800F6DAC = 1;
                                break;
                            }
                        }
                    } else {
                        D_800F6DE0 = 2;
                        D_800F6DDC = 2;
                        while (1) {
                            picked = func_800A91CC(&D_8005ED38[D_800D1F06]);
                            if (picked >= 0) {
                                goto pick_success;
                            }
                            switch (picked) {
                            case -1:
                            case -2:
                                func_800AC220();
                                for (i = 0; i < 60; i++) {
                                    func_80081CFC();
                                }
                                func_80083090(2, 3);
                                if (picked == -2) {
                                    D_800F6DAC = 1;
                                }
                                break;
                            case -0x100:
                                func_80081CFC();
                                continue;
                            default:
                                func_80081CFC();
                                continue;
                            }
                            break;
                        }
                    }
                    func_80081CFC();
                    goto outer_loop;
                pick_success:
                    func_80083090(2, 3);
                    func_800AC220();
                    D_800F6F1C[D_800D1F06]->unk_00 &= ~0x01000000;
                    func_800C6418();
                    COMMIT_PICK(actor, D_800D1F06);
                    goto finish;
                }
                CLOSE_MENU();
                func_800A9BC0();
                switch (D_80048204[skill].unk_0A[3]) {
                case 0: {
                    func_800C6E9C();
                    func_800C7298();
                    D_800D1F06 = D_800D1F04;
                    if (D_8005ED81[D_800D1F04].unk_00 == 19) {
                        D_800D1F06 = func_800C60AC(-1);
                    }
                    while (1) {
                        picked = func_8009CAA0(&D_800D1F06);
                        if (picked >= 0) {
                            break;
                        }
                        switch (picked) {
                        case -1:
                            func_800C6F64(D_800D1F04);
                            func_800A9C30();
                            CLOSE_PICK();
                        case -2:
                            func_800C6418();
                            if (picked == -2) {
                                D_800F6DAC = 1;
                                return -2;
                            }
                            return -1;
                        case -0x100:
                        default:
                            CLEAR_MARKS();
                            D_800F6F1C[D_800D1F06]->unk_00 |= 0x01000000;
                            func_80081CFC();
                            continue;
                        }
                    }
                    func_800C6418();
                    actor->unk_C2 = D_800D1F06;
                    actor->unk_80 = 1 << D_800D1F06;
                    goto finish;
                }
                case 4: {
                    u_char *color;

                    func_800C6E9C();
                    func_800C7298();
                    func_800C66EC();
                    color = &D_800CEE38;
                    for (i = 0; i < 5; i++) {
                        D_800F6F1C[i]->unk_00 &= ~0x01400000;
                        D_800F6F1C[i]->unk_C0.halves[0] = 128;
                        D_800F6F1C[i]->unk_C0.halves[1] = 128;
                        D_800F6F1C[i]->unk_C4 = 128;
                        if (D_8005ED98[i].unk_57 != 0 && D_8005ED81[i].unk_00 != 19) {
                            D_8005ED98[i].actor->unk_00 &= ~0x00400000;
                            D_8005ED98[i].actor->unk_C0.halves[0] = 128;
                            D_8005ED98[i].actor->unk_C0.halves[1] = 128;
                            D_8005ED98[i].actor->unk_C4 = 128;
                            D_8005ED98[i].actor->unk_D1 = 10;
                            func_8008F200(i, color[0], color[1], color[2]);
                            D_800F6F1C[i]->unk_00 |= 0x01000000;
                        }
                    }
                    while (1) {
                        if ((D_800F85C8 & D_800F7AC8) != 0) {
                            actor->unk_C2 = D_800D1F04;
                            actor->unk_80 = func_8009658C();
                            func_800C6418();
                            goto finish;
                        }
                        if ((D_800F85C8 & D_800F79E0) != 0) {
                            func_800C6F64(D_800D1F04);
                            func_800A9C30();
                            CLOSE_PICK();
                            func_800C6418();
                            return -1;
                        }
                        if ((D_800F85C8 & D_800F79DC) != 0) {
                            func_800C6F64(D_800D1F04);
                            func_800C6418();
                            D_800F6DAC = 1;
                            return -2;
                        }
                        func_80081CFC();
                    }
                }
                }
                goto finish;
            }
            break;
        default:
            break;
        }

        {
            int i;

            switch (D_80048204[skill].unk_0A[3]) {
            case 0:
                func_800C7228();
                D_800F6DD0 = func_8009D2F4();
                while (1) {
                    picked = func_8009C598(&D_800F6DD0);
                    if (picked >= 0) {
                        break;
                    }
                    switch (picked) {
                    case -1:
                        return -1;
                    case -2:
                        D_800F6DAC = 1;
                        return -2;
                    case -0x100:
                    default:
                        func_80081CFC();
                        continue;
                    }
                }
                actor->unk_C2 = D_800F6DD0 + 5;
                actor->unk_80 = 1 << (D_800F6DD0 + 5);
                goto finish;
            case 4: {
                int mark;
                u_char *color;

                func_800C7228();
                i = 0;
                mark = 10;
                color = &D_800CEE38;
                for (; i < 9; i++) {
                    if (D_800CEDC8[i].unk_B7 != 0) {
                        PAINT_ENEMY(i, mark);
                    }
                }
                while (1) {
                    if ((D_800F85C8 & D_800F7AC8) != 0) {
                        if (skill == 219) {
                            int r;

                            r = func_80097D3C(0);
                            if (r < 0) {
                                actor->unk_C2 = func_8009D2F4() + 5;
                            } else {
                                actor->unk_C2 = r;
                            }
                            actor->unk_80 = 1 << actor->unk_C2;
                            goto finish;
                        }
                        actor->unk_C2 = func_8009D2F4() + 5;
                        actor->unk_80 = func_80096534();
                        goto finish;
                    }
                    if ((D_800F85C8 & D_800F79E0) != 0) {
                        func_800C6418();
                        return -1;
                    }
                    if ((D_800F85C8 & D_800F79DC) != 0) {
                        func_800C6418();
                        D_800F6DAC = 1;
                        return -2;
                    }
                    func_80081CFC();
                }
            }
            }

            {
                u_char *color;

                func_800C7228();
                D_800F6DD0 = func_8009D2F4();
                color = &D_800CEE38;
                while (1) {
                    picked = func_8009C8C4(&D_800F6DD0);
                    if (picked >= 0) {
                        break;
                    }
                    if (picked == -1) {
                        return -1;
                    }
                    if (picked == -2) {
                        D_800F6DAC = 1;
                        return -2;
                    }
                    func_80096024(&D_800CEDC8[D_800F6DD0], D_80048204[skill].unk_0A[3]);
                    for (i = 0; i < 9; i++) {
                        if (D_800CEDC8[i].unk_3E == 0) {
                            continue;
                        }
                        if (D_800CEDC8[i].unk_B7 != 0) {
                            if (D_800F6DD0 != i) {
                                D_800CEDC8[i].unk_60->unk_D1 = 10;
                            } else {
                                D_800CEDC8[i].unk_60->unk_D1 = 11;
                            }
                            func_8008F200(i + 5, color[0], color[1], color[2]);
                            continue;
                        }
                        D_800CEDF8[i] = D_800CEE08[i];
                        D_800CEDC8[i].unk_60->unk_D1 = 0;
                        D_800CEDC8[i].unk_60->unk_C6 = 128;
                        D_800CEDC8[i].unk_60->unk_C8 = 128;
                        D_800CEDC8[i].unk_60->unk_CA = 128;
                        D_800CEDC8[i].unk_60->unk_CC = 0xFF;
                        D_800CEDC8[i].unk_60->unk_D1 = 0;
                    }
                    func_800C7228();
                    func_80081CFC();
                }
                func_800C7228();
                func_80096024(&D_800CEDC8[D_800F6DD0], D_80048204[skill].unk_0A[3]);
                actor->unk_C2 = D_800F6DD0 + 5;
                actor->unk_80 = func_80096534();
            }
        }
    }
finish:
    CLOSE_MENU();
    return actor->unk_80;
}
