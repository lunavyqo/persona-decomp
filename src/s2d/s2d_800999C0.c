#include "types.h"
#include "ram.h"
#include "slus.h"
#include "s2d.h"

void func_800998C8(void) {
    if (D_801F537C[16] != -1) {
        func_8001D964(D_801F537C[16]);
        func_8001BE58(D_801F537C[16]);
        D_801F537C[16] = -1;
    }
    if (D_801F537C[17] != -1) {
        func_8001D964(D_801F537C[17]);
        func_8001BE58(D_801F537C[17]);
        D_801F537C[17] = -1;
    }
    if (D_801F537C[18] != -1) {
        func_8001D964(D_801F537C[18]);
        func_8001BE58(D_801F537C[18]);
        D_801F537C[18] = -1;
    }
    if (D_801F537C[19] != -1) {
        func_8001D964(D_801F537C[19]);
        func_8001BE58(D_801F537C[19]);
        D_801F537C[19] = -1;
    }
}

void func_800999C0(int arg0) {
    int i;

    D_800A97B4 = 0;
    for (i = 0; i < 8; i++) {
        if (D_800A9794[i] == arg0) {
            D_800A97B4 = 1;
            return;
        }
    }
}

void func_80099A10(void) {
    int value;

    /* D_801F537C and D_801F15D4 are fixed non-linked work RAM (see include/ram.h). */
    if (D_800A97B4 == 1) {
        func_8001BCB4(*D_801F537C, 0, func_800159AC);
    }
    value = D_800A97B4;
    *D_801F15D4 = value;
}

void func_80099A60(void) {
    func_8001D964(D_801F5390);
    func_8001D964(D_801F5392);
    func_8001D964(D_801F5394);
    func_8001BE58(D_801F5390);
    func_8001BE58(D_801F5392);
    func_8001BE58(D_801F5394);
    D_801F5390 = func_80019AC4(D_801D8064 + D_801D8000, D_801F535E);
    D_801F5392 = func_80019AC4(D_801D8064 + D_801D8000, D_801F535E);
    D_801F5394 = func_80019AC4(D_801D802C + D_801D8000, D_801F535E);
}

void func_80099B48(void) {
    func_8001D964(D_801F5390);
    func_8001D964(D_801F5392);
    func_8001D964(D_801F5394);
    func_8001BE58(D_801F5390);
    func_8001BE58(D_801F5392);
    func_8001BE58(D_801F5394);
    D_801F5390 = func_80019AC4(D_801D8020 + D_801D8000, D_801F535E);
    D_801F5392 = func_80019AC4(D_801D8024 + D_801D8000, D_801F535E);
    D_801F5394 = func_80019AC4(D_801D8028 + D_801D8000, D_801F535E);
}

void func_80099C28(S2dPrimFt4 *prim, int u, int v, int w, int h) {
    int dx;
    int dy;

    dx = prim->x1 - prim->x0;
    dy = prim->y1 - prim->y0;
    if (dx < 0) {
        u--;
        if (u < 0) {
            u = 0;
            w--;
        }
    }
    if (dy < 0) {
        v--;
        if (v < 0) {
            v = 0;
            h--;
        }
    }
    if (u + w >= 256) {
        w--;
    }
    if (v + h >= 256) {
        h--;
    }
    prim->u0 = u;
    prim->v0 = v;
    prim->u1 = u + w;
    prim->v1 = v;
    prim->u2 = u;
    prim->v2 = v + h;
    prim->u3 = u + w;
    prim->v3 = v + h;
}
