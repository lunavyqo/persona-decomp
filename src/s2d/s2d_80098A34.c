#include "types.h"
#include "slus.h"
#include "s2d.h"

void func_80098A34(int *dst, int *src, int count) {
    while (count != 0) {
        *dst++ = *src++;
        count--;
    }
}

u_char *func_80098A5C(S2dTmd *arg0) {
    S2dTmdPrimitive *prim;
    SVECTOR *verts;
    SVECTOR *normals;
    SVECTOR *normal_src;
    u_char *row;
    u_char *src;
    u_short *dst;
    int i;

    arg0->id = 0x41;
    arg0->flags = 0;
    arg0->nobj = 2;
    arg0->obj[0].vert_top.offset = 0xFC;
    arg0->obj[0].nvert = 8;
    arg0->obj[0].normal_top.offset = arg0->obj[0].vert_top.offset + 0x80;
    arg0->obj[0].nnormal = 6;
    arg0->obj[0].prim_top.offset = 0x38;
    arg0->obj[0].nprim = 4;
    arg0->obj[0].scale = 0;
    arg0->obj[1].vert_top.offset = arg0->obj[0].vert_top.offset + 0x40;
    arg0->obj[1].nvert = 8;
    arg0->obj[1].normal_top.offset = arg0->obj[0].normal_top.offset;
    arg0->obj[1].nnormal = 6;
    arg0->obj[1].prim_top.offset = 0xA8;
    arg0->obj[1].nprim = 3;
    arg0->obj[1].scale = 0;

    /* The (offset + offset) - offset form preserves CC1PSX addu operand order. */
    prim = (S2dTmdPrimitive *)((u_char *)arg0 +
                               (arg0->obj[0].prim_top.offset + arg0->obj[0].prim_top.offset) -
                               arg0->obj[0].prim_top.offset + 0xC);
    for (i = 0; i < 7; prim++, i++) {
        prim->unk_00[0] = 8;
        prim->unk_00[1] = 6;
        prim->unk_00[2] = 1;
        prim->unk_00[3] = 0x39;
        row = D_800A6B24[i];
        dst = prim->indices;
        src = row;
        do {
            *dst++ = *src++;
        } while ((int)src < (int)(row + 4));
    }

    verts =
        (SVECTOR *)((u_char *)arg0 + (arg0->obj[0].vert_top.offset + arg0->obj[0].vert_top.offset) -
                    arg0->obj[0].vert_top.offset + 0xC);
    for (i = 0; i < 8; verts++, i++) {
        verts->vx = ((i & 1) * 0xA00) - 0x3C0;
        verts->vy = -((1 - ((i / 2) & 1)) * 0x400) * 3;
        verts->vz = (((i / 4) & 1) * 0x500) - 0x3C0;
    }
    for (i = 0; i < 8; verts++, i++) {
        verts->vx = ((i & 1) * 0x500) - 0x140;
        verts->vy = -((1 - ((i / 2) & 1)) * 0x400) * 3;
        verts->vz = (((i / 4) & 1) * 0x500) - 0x3C0;
    }

    normals = (SVECTOR *)((u_char *)arg0 +
                          (arg0->obj[0].normal_top.offset + arg0->obj[0].normal_top.offset) -
                          arg0->obj[0].normal_top.offset + 0xC);
    for (i = 0; i < 6; i++, normals++) {
        normal_src = &D_800A6B40[i];
        normals->vx = normal_src->vx;
        normals->vy = normal_src->vy;
        normals->vz = normal_src->vz;
    }

    return (u_char *)arg0 + arg0->obj[0].normal_top.offset + 0x3C;
}

void func_80098CD0(S2dTmd *arg0) {
    S2dTmdPrimitive *prim;
    CVECTOR *palette;
    CVECTOR *color;
    CVECTOR *dst;
    u_short *index;
    int value;
    int code;
    int i;
    int j;

    prim = (S2dTmdPrimitive *)arg0->obj[0].prim_top.ptr;
    palette = D_800B732C;
    value = func_8002926C((D_800BA278 * 163) & 0xFFF);
    palette[0].r = (((value + 0x1000) / 2) * 191) >> 12;
    D_800B732D = 0x17;
    value = func_8002926C((D_800BA278 * 37) & 0xFFF);
    D_800B732E = (((value + 0x1000) / 2) * 191) >> 12;
    value = func_80029338((D_800BA278 * 273) & 0xFFF);
    D_800B7330 = (((value + 0x1000) / 2) * 191) >> 12;
    value = func_80029338((D_800BA278 * 51) & 0xFFF);
    D_800B7331 = (((value + 0x1000) / 2) * 191) >> 12;
    D_800B7332 = 0x22;

    i = 0;
    code = 0x39;
    color = prim->colors;
    do {
        j = 0;
        dst = color;
        index = prim->indices;
        do {
            *dst++ = palette[(*index++ & 2) >> 1];
            j++;
        } while (j < 4);
        color->cd = code;
        color += 7;
        i++;
        prim++;
    } while (i < 7);
}

u_char *func_80098EB8(S2dTmd *arg0) {
    S2dTmdPrimitive *prim;
    CVECTOR *color;
    u_short *index;
    SVECTOR *verts;
    u_char shade;
    int i;
    int j;

    arg0->id = 0x41;
    arg0->flags = 0;
    arg0->nobj = 2;
    arg0->obj[0].vert_top.offset = 0x70;
    arg0->obj[0].nvert = 4;
    arg0->obj[0].normal_top.offset = arg0->obj[0].vert_top.offset + 0x40;
    arg0->obj[0].nnormal = 1;
    arg0->obj[0].prim_top.offset = 0x38;
    arg0->obj[0].nprim = 1;
    arg0->obj[0].scale = 0;
    arg0->obj[1].vert_top.offset = arg0->obj[0].vert_top.offset + 0x20;
    arg0->obj[1].nvert = 4;
    arg0->obj[1].normal_top.offset = arg0->obj[0].normal_top.offset;
    arg0->obj[1].nnormal = 1;
    arg0->obj[1].prim_top.offset = 0x54;
    arg0->obj[1].nprim = 1;
    arg0->obj[1].scale = 0;

    /* The (offset + offset) - offset form preserves CC1PSX addu operand order. */
    prim = (S2dTmdPrimitive *)((u_char *)arg0 +
                               (arg0->obj[0].prim_top.offset + arg0->obj[0].prim_top.offset) -
                               arg0->obj[0].prim_top.offset + 0xC);
    prim->unk_00[0] = 8;
    prim->unk_00[1] = 6;
    prim->unk_00[2] = 1;
    prim->unk_00[3] = 0x39;
    prim->colors[0].cd = 0x39;
    index = prim->indices;
    color = prim->colors;
    for (i = 0; i < 4; index++, color++, i++) {
        shade = (1 - (i / 2)) * 0xFF;
        color->r = shade;
        color->g = shade;
        color->b = shade;
        *index = i;
    }

    prim++;
    prim->unk_00[0] = 8;
    prim->unk_00[1] = 6;
    prim->unk_00[2] = 1;
    prim->unk_00[3] = 0x39;
    prim->colors[0].cd = 0x39;
    index = prim->indices;
    color = prim->colors;
    for (i = 0; i < 4; index++, color++, i++) {
        color->r = (i == 3) ? 0 : 0xFF;
        color->g = (i == 3) ? 0 : 0xFF;
        color->b = (i == 3) ? 0 : 0xFF;
        *index = i;
    }

    verts =
        (SVECTOR *)((u_char *)arg0 + (arg0->obj[0].vert_top.offset + arg0->obj[0].vert_top.offset) -
                    arg0->obj[0].vert_top.offset + 0xC);
    for (j = 0; j < 4; verts++, j++) {
        verts->vx = ((j & 1) * 0xA00) - 0x3C0;
        verts->vy = -((1 - (j / 2)) * 0x400);
        verts->vz = 0x3C0 - (j / 2) * 0xA00;
    }
    for (j = 0; j < 4; verts++, j++) {
        verts->vx = ((j & 1) * 0xA00) - 0x3C0;
        verts->vy = (j == 3) ? 0 : -0x400;
        verts->vz = 0x3C0 - (j / 2) * 0xA00;
    }

    return 0;
}
