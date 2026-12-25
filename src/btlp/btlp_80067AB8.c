#include "types.h"
#include "slus.h"
#include "btlp.h"

u_char *func_80067A14(int arg0, u_char *arg1, int arg2) {
    u_int value;
    u_int div;
    u_int digit;

    div = 1000000000;
    if (arg0 < 0) {
        /* ~arg0 + 1 is the negation CC1PSX leaves as nor/addiu. */
        arg0 = ~arg0 + 1;
        *arg1++ = 0xCC;
    }
    value = arg0;
    while (div != 0) {
        digit = value / div;
        if (digit != 0 || arg2 != 0 || div == 1) {
            arg2 = 1;
            *arg1++ = digit % 10;
        }
        div /= 10;
    }
    *arg1 = 0xFF;
    return arg1;
}

void func_80067AB8(u_char *arg0, u_char *arg1) {
    int term;

    /* goto. for(;;) and do/while(1) rotate into a peeled bne loop under CC1PSX
     * -O2. The terminator local keeps 0xFF in a register ahead of the j-back. */
    term = 0xFF;
loop:
    *arg0++ = *arg1;
    if (*arg1 != term) {
        arg1++;
        goto loop;
    }
}

void func_80067AE8(u_char *arg0, u_char *arg1) {
    while (*arg0 != 0xFF) {
        arg0++;
    }
    func_80067AB8(arg0, arg1);
}

int func_80067B30(u_char *arg0) {
    int count;

    count = 0;
    while (*arg0 != 0xFF) {
        arg0++;
        count++;
    }
    return count;
}

void func_80067B60(BtlpPartList *arg0, u_int *arg1, int arg2, int arg3) {
    int i;
    int count;
    int depth;
    u_int ir0;
    u_int flags;
    BtlpPart70 *part;
    BtlpPrim28 *prim;

    count = arg0->count;
    part = arg0->parts;
    for (i = 0; i < count; i++) {
        prim = &part->prims[arg3];
        depth = func_8002A7C8(&part->verts[0], &part->verts[1], &part->verts[2], &part->verts[3],
                              &prim->xy0, &prim->xy1, &prim->xy2, &prim->xy3, &ir0, &flags);
        func_8002C59C(arg1 + (depth >> (14 - arg2)), &prim->tag);
        part++;
    }
}

void func_80067C48(VECTOR *arg0, SVECTOR *arg1, VECTOR *arg2, void *arg3, u_int *arg4, int arg5,
                   int arg6) {
    MATRIX mat;

    func_80029ED4();
    func_8002A9A8(arg1, &mat);
    func_8002A258(&mat, arg0);
    func_8002A288(&mat, arg2);
    func_8002A3B8(&mat);
    func_8002A3E8(&mat);
    func_8002AC38(arg3, arg4, arg5, arg6, 0, 0, 0, 0);
    func_80029F74();
}

void func_80067D18(u_char *arg0, int arg1, int arg2, int arg3, u_short arg4) {
    int index;

    index = D_800C79A4;
    D_800EAB6C[index].unk_00 = arg1;
    D_800EAB6C[index].unk_02 = arg2;
    D_800EAB6C[index].unk_04 = arg3;
    D_800EAB6C[index].unk_08 = arg0;
    D_800EAB6C[index].unk_06 = arg4;
    D_800C79A4 = (index + 1) % 72;
}
