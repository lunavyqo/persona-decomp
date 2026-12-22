#include "types.h"
#include "name.h"

int func_80066B50(u_char arg0) {
    int slot;
    int row;
    int col;
    int arg;
    int i;

    slot = (D_8007AEE4 + 6) % 7;
    if (arg0 != 0) {
        row = D_8007A214[D_8007AEE4 * 2];
        col = D_8007A215[D_8007AEE4 * 2];
        col--;
        if (col < 0) {
            if (--row < 0) {
                row = 43;
            } else if (D_80069F18[row] == 0) {
                --row;
            }
            col = D_80069F18[row] - 1;
        }
    } else {
        row = D_8007A214[((D_8007AEE4 + 5) % 7) * 2];
        col = D_8007A215[((D_8007AEE4 + 5) % 7) * 2];
        col++;
        if (col >= D_80069F18[row]) {
            if (++row >= 44) {
                row = 0;
            } else if (D_80069F18[row] == 0) {
                ++row;
            }
            col = 0;
        }
    }
    if (col == 0) {
        arg = row + 1;
        arg &= 0xFFFF;
    } else {
        arg = 0;
    }
    func_800681A8(arg, &D_8007A24C[0], 22);
    for (i = 0; i < 10; i++) {
        func_800681A8(D_80069F44[row][col][i], &D_8007A24C[(i + 1) * 8], 22);
    }
    func_80067C74(512, slot * 16 + 48, 44, 16, &D_8007A24C[0]);
    D_8007A214[slot * 2] = row;
    D_8007A215[slot * 2] = col;
    return slot * 2;
}

void func_80066D9C(short arg0, short arg1) {
    int row;
    int pos;
    int y;
    int i;
    int stride;
    int height;

    D_8006A098.unk_0E = 0;
    D_8006A0BC.unk_0E = 0;

    row = 0;
    pos = 0;
    y = 0x30;
    /* Keeping these constants in locals reproduces the retail register
     * allocation (s4 for the table pointer, s5 for arg1). */
    stride = 22;
    height = 16;
    do {
        if (D_80069F18[arg0 & 0xFF] != 0) {
            int entry;
            if ((u_char)arg1 == 0) {
                entry = (u_char)arg0;
                entry++;
            } else {
                entry = 0;
            }
            func_800681A8(entry, D_8007A24C, stride);
            for (i = 0; i < 10; i++) {
                func_800681A8(D_80069F44[(u_char)arg0][(u_char)arg1][i], &D_8007A24C[(i + 1) * 8],
                              stride);
            }
            func_80067C74(512, y, 44, height, D_8007A24C);
        }
        D_8007A215[pos] = arg1;
        D_8007A214[pos] = (u_char)arg0;
        if ((u_char)++arg1 >= D_80069F18[(u_char)arg0]) {
            arg1 = 0;
            if ((u_char)(arg0 = arg0 + 1) >= 0x2C) {
                arg0 = 0;
            } else {
                if (D_80069F18[(u_char)arg0] == 0) {
                    arg0++;
                }
            }
        }
        pos += 2;
        row++;
        y += height;
    } while (row < 6);
}

int func_80066F70(int chr, signed char kind) {
    short diff;
    u_char mode;
    u_short ch;

    mode = D_800683B0;
    ch = chr;
    diff = chr - D_800683FC[mode];
    if (kind == 10) {
        return func_800671EC(ch);
    }
    if ((u_short)(diff - 5) >= 25 || (u_short)(diff - 20) < 5) {
        if (ch == 0x54) {
            D_800683B4[D_800683AF][D_800683E4[D_800683AF]] = 0x80;
        } else if ((u_short)diff >= 0x2E && (u_short)diff <= mode + 65) {
            if (ch == 0x80) {
                D_800683B4[D_800683AF][D_800683E4[D_800683AF]] = 0x54;
            } else {
                D_800683B4[D_800683AF][D_800683E4[D_800683AF]] = ch - 41 - mode;
                if ((u_short)diff >= mode + 61) {
                    D_800683B4[D_800683AF][D_800683E4[D_800683AF]] += 5;
                }
            }
        } else if ((u_short)diff >= D_800683B0 + 66 && (u_short)diff <= D_800683B0 + 70) {
            D_800683B4[D_800683AF][D_800683E4[D_800683AF]] -= 5;
        } else {
            return 1;
        }
    } else if (ch == 0x54) {
        D_800683B4[D_800683AF][D_800683E4[D_800683AF]] = 0x80;
    } else {
        D_800683B4[D_800683AF][D_800683E4[D_800683AF]] = 41 + ch + mode;
        if ((u_short)(diff - 25) < 5) {
            D_800683B4[D_800683AF][D_800683E4[D_800683AF]] -= 5;
        }
    }
    func_80067420();
    return 0;
}

int func_800671EC(int arg0) {
    short diff;
    int mode;

    mode = D_800683B0;
    diff = arg0 - D_800683FC[mode & 0xFF];
    if ((u_short)(diff - 25) >= 5) {
        if ((u_short)diff >= (mode & 0xFF) + 66 && (u_short)diff <= (mode & 0xFF) + 70) {
            D_800683B4[D_800683AF][D_800683E4[D_800683AF]] = arg0 - (mode + 41);
        } else if (D_800683B0 + 61 <= (u_short)diff && (u_short)diff <= D_800683B0 + 65) {
            D_800683B4[D_800683AF][D_800683E4[D_800683AF]] += 5;
        } else {
            return 1;
        }
    } else {
        D_800683B4[D_800683AF][D_800683E4[D_800683AF]] = arg0 + (mode + 41);
    }
    func_80067420();
    return 0;
}
