#include "types.h"
#include "ram.h"
#include "slus.h"
#include "dng.h"

void func_8008D0D8(short arg0, short arg1, short arg2) {
    int *work;

    work = &D_800E1E4C;
    if (arg0 != 0) {
        func_8007773C(D_8004B060[arg0], 0);
        D_8009CF4C = 0xF0;
        D_800A1AD8 |= 0x10;
        D_8009CF48 = arg1;
        D_8009CF4A = arg2;
        D_8009CF4E = 0x10;
    } else {
        func_80077804(0);
        func_80077804(1);
        func_80077804(2);
        func_80077804(3);
        *work = 0x8000;
    }
}

void func_8008D1A8(int arg0, int arg1, int arg2) {
    u_char *out;
    u_char *text;
    int *work;
    short id;
    int x;
    int y;

    y = arg2;
    x = arg1;
    out = D_800A149C;
    work = &D_800E1E4C;
    func_8004181C(out, 0x22);
    id = arg0;
    if (id != 0) {
        if (id >= 0x13F) {
            out = func_8008D3EC(out, D_8009C818[2]);
            out = func_8008D42C(out, D_800448CC[id][0xE], 3);
            out = func_8008D3EC(out, D_8009C818[3]);
            out = func_8008D42C(out, D_800448CC[id][0xF], 2);
        } else if (id >= 0x133) {
            out = func_8008D3EC(out, D_8009C818[0]);
            out = func_8008D42C(out, D_800448CC[id][0xE], 3);
        } else if (id >= 0xA3) {
            out = func_8008D3EC(out, D_8009C818[0]);
            out = func_8008D42C(out, D_800448CC[id][0xE], 3);
            out = func_8008D3EC(out, D_8009C818[1]);
            out = func_8008D42C(out, D_800448CC[id][0xF], 2);
            out = func_8008D3EC(out, D_8009C818[D_800448CC[id][0x13] - 15]);
        } else {
            func_8007773C(D_8004B428[id], 0);
            goto rendered;
        }
        out[0] = 0xFF;
        out[1] = 1;
        text = D_800A149C;
        func_8007773C(text, 0);
    rendered:
        D_8009CF4C = 0xF0;
        D_800A1AD8 |= 0x10;
        D_8009CF48 = x;
        D_8009CF4A = y;
        D_8009CF4E = 0x10;
    } else {
        func_80077804(0);
        func_80077804(1);
        func_80077804(2);
        func_80077804(3);
        *work = 0x8000;
    }
}

u_char *func_8008D3EC(u_char *arg0, u_char *arg1) {
    u_char byte;

    for (;;) {
        byte = *arg1;
        if (byte != 0xFF || arg1[1] != 1) {
            *arg0++ = byte;
            arg1++;
        } else {
            break;
        }
    }
    return arg0;
}
