#include "types.h"
#include "ram.h"
#include "slus.h"
#include "name.h"

void func_80065A88(void) {
    int i;
    int value;
    NameEntry *entry;
    u_char *p;
    NameEntry *q;

    func_800674CC();
    for (value = 0; value < 129; value++) {
        for (i = 0; i < 50; i++) {
            int off = i * 36;
            u_char v = value;
            entry = &D_8007A7DC[i];
            entry->unk_16 = v;
            entry->unk_15 = v;
            D_8007A7F0[off] = v;
        }
        D_8007A234[0] = D_8007A234[1] = D_8007A234[2] = value;
        D_8007A1E0[0] = D_8007A1E0[1] = D_8007A1E0[2] = value;
        D_8006A0A8[0] = D_8006A0A8[1] = D_8006A0A8[2] = value;
        D_8006A0CC[0] = D_8006A0CC[1] = D_8006A0CC[2] = value;
        func_800678F0();
    }
    while (func_80065DA4() != 0) {
        func_800678F0();
    }
    value = 0;
    q = D_8007A7DC;
    p = D_8007A234;
    for (; value < 129; value++) {
        for (i = 0; i < 50; i++) {
            int off = i * 36;
            entry = &q[i];
            if (D_8007A7F0[off] != 0) {
                u_char v = D_8007A7F0[off + 2] - 1;
                entry->unk_16 = v;
                entry->unk_15 = v;
                D_8007A7F0[off] = v;
            }
        }
        if (p[0] != 0) {
            p[0] = p[1] = p[2] = p[2] - 1;
        }
        if (D_8007A1E0[0] != 0) {
            D_8007A1E0[0] = D_8007A1E0[1] = D_8007A1E0[2] = D_8007A1E0[2] - 1;
        }
        if (D_8006A0A8[0] != 0) {
            D_8006A0A8[0] = D_8006A0A8[1] = D_8006A0A8[2] = D_8006A0A8[2] - 1;
        }
        if (D_8006A0CC[0] != 0) {
            D_8006A0CC[0] = D_8006A0CC[1] = D_8006A0CC[2] = D_8006A0CC[2] - 1;
        }
        func_800678F0();
    }
    func_8002D020(0);
    for (value = 0; value < 8; value++) {
        u_short v = D_800683D4[value];
        if (v != 0) {
            D_801F29A0[value] = v + 0x30;
        }
    }
    if (D_801F29A0[7] == 0) {
        for (value = 6; value >= 0; value--) {
            if (D_801F29A0[value] != 0) {
                D_801F29A0[value + 1] = 0xFF;
                break;
            }
        }
    }
    func_8004180C(D_801F29A0, D_801F1C0B, 8);
    func_8004180C(D_801F29A0, D_80044772, 8);
    func_80025650(120);
}

int func_80065DA4(void) {
    int i;
    int row;
    u_char *p;

    if (D_800683AC != 0) {
        return 1;
    }
    if (D_8007AEF8 & 0x1000) {
        func_8006657C(0);
        if (--D_800683EA < 0) {
            D_800683EA = 5;
        } else if (D_800683EA == 4) {
            if (D_800683E8 == 13) {
                D_800683EA = 3;
            }
        }
    } else if (D_8007AEF8 & 0x4000) {
        func_8006657C(0);
        if (++D_800683EA >= 6) {
            D_800683EA = 0;
        } else if (D_800683EA == 4) {
            if (D_800683E8 == 13) {
                D_800683EA = 5;
            }
        }
    } else if (D_8007AEF8 & 0x8000) {
        func_8006657C(0);
        if (--D_800683E8 < 0) {
            D_800683E8 = 13;
            if (D_800683EA == 4) {
                D_800683EA = 3;
            }
        }
    } else if (D_8007AEF8 & 0x2000) {
        func_8006657C(0);
        if (++D_800683E8 >= 14) {
            D_800683E8 = 0;
        }
        if (D_800683E8 == 13) {
            if (D_800683EA == 4) {
                D_800683EA = 3;
            }
        }
    } else if (D_8007AEF8 & 4) {
        if (D_800683E4[D_800683AF] > 0) {
            func_8006657C(0);
            D_800683E4[D_800683AF]--;
        } else if (D_8006A010 & 4) {
            func_8006657C(0);
        }
    } else if (D_8007AEF8 & 8) {
        if (D_800683E4[D_800683AF] < D_800683F8[D_800683AF] - 1) {
            func_8006657C(0);
            D_800683E4[D_800683AF]++;
        } else if (D_8006A010 & 8) {
            func_8006657C(0);
        }
    } else if (D_8007AEF8 & 0x40) {
        if (D_800683E8 != 13) {
            D_800683B4[D_800683AF][D_800683E4[D_800683AF]] =
                D_800687E8[D_800683B0][D_800683EA][D_800683E8];
            func_80067420();
            if (D_800683E4[D_800683AF] != D_800683F8[D_800683AF] - 1) {
                func_8006657C(1);
                D_800683E4[D_800683AF]++;
            } else if (D_8006A010 & 0x40) {
                func_8006657C(1);
            }
        } else if (D_800683EA < 2) {
            if (D_800683EA == 0) {
                if (D_800683E4[D_800683AF] > 0) {
                    func_8006657C(1);
                    D_800683E4[D_800683AF]--;
                } else if (D_8006A010 & 0x40) {
                    func_8006657C(1);
                }
            } else {
                if (D_800683E4[D_800683AF] < D_800683F8[D_800683AF] - 1) {
                    func_8006657C(1);
                    D_800683E4[D_800683AF]++;
                } else if (D_8006A010 & 0x40) {
                    func_8006657C(1);
                }
            }
        } else if (D_800683EA == 2) {
            if (D_800683E4[D_800683AF] != 0) {
                func_8006657C(3);
                if (D_800683B4[D_800683AF][D_800683E4[D_800683AF]] == 0) {
                    D_800683E4[D_800683AF]--;
                }
            } else if (D_800683B4[D_800683AF][0] != 0 || (D_8006A010 & 0x40) != 0) {
                func_8006657C(3);
            }
            D_800683B4[D_800683AF][D_800683E4[D_800683AF]] = 0;
            func_80067420();
        } else if (D_800683EA == 3) {
            if (D_8006A010 & 0x40) {
                func_8006657C(3);
                for (i = 7; i >= 0; i--) {
                    D_800683B4[D_800683AF][i] = 0;
                }
                for (i = 0; i < D_800683F8[(u_char)D_800683AF]; i++) {
                    row = D_800683AF;
                    p = D_8007A24C + i * 8;
                    func_800681A8(D_800683B4[row][i], p, D_800683F8[row] * 2);
                }
                func_80067C74(D_800683F0[D_800683AF] | 0x200, D_800683F4[D_800683AF],
                              D_800683F8[D_800683AF] * 4, 16, D_8007A24C);
                D_800683E4[D_800683AF] = 0;
            }
        } else {
            if (D_8006A010 & 0x40) {
                if (func_800665B0() != 0) {
                    func_8006657C(1);
                    if (func_800665E8() == 0) {
                        func_8006657C(1);
                        func_8001DF4C(D_801F537C[0], 0x7F, 0x78);
                        return 0;
                    }
                }
                func_8006657C(2);
            }
        }
    } else if (D_8007AEF8 & 0x10) {
        if (D_800683E4[D_800683AF] != 0) {
            func_8006657C(2);
            if (D_800683B4[D_800683AF][D_800683E4[D_800683AF]] == 0) {
                D_800683E4[D_800683AF]--;
            }
        } else if (D_800683B4[D_800683AF][0] != 0 || (D_8006A010 & 0x10) != 0) {
            func_8006657C(2);
        }
        D_800683B4[D_800683AF][D_800683E4[D_800683AF]] = 0;
        func_80067420();
    }
    if (D_800683E8 == 13) {
        D_8007AF04 = 0x100;
    } else {
        D_8007AF04 = D_800683E8 * 16 + 24;
    }
    D_8007AF08 = D_800683EA * 16 + 120;
    func_8006692C();
    return 1;
}
