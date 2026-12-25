#include "types.h"
#include "slus.h"
#include "dng.h"

void func_8006B9A0(void) {
    int scale;
    int adjusted;
    int i;
    u_int color;
    DngMemory *mem;
    NameEntry *entry;

    scale = 0x1000;
    do {
        func_800348B4(scale, scale, scale);
        for (i = 0; i < 120; i++) {
            mem = D_800A1EE4;
            entry = &mem->unk_00000[i];
            adjusted = scale;
            if (adjusted < 0) {
                adjusted += 31;
            }
            entry->unk_14 = entry->unk_15 = entry->unk_16 = (u_int)adjusted >> 5;
        }
        color = (u_int)adjusted >> 5;
        mem = D_800A1EE4;
        entry = &mem->unk_36364;
        entry->unk_14 = entry->unk_15 = entry->unk_16 = color;
        mem = D_800A1EE4;
        entry = &mem->unk_3649C;
        entry->unk_14 = entry->unk_15 = entry->unk_16 = color;
        func_8006706C();
        scale -= 0x200;
    } while (scale > 0);

    func_800348B4(0, 0, 0);
    D_800A10B0 = 0;
    func_8006706C();
}

void func_8006BA9C(void) {
    int scale;
    int adjusted;
    int i;
    u_int color;
    DngMemory *mem;
    NameEntry *entry;

    D_800A10B0 = 1;
    scale = 0;
    do {
        func_800348B4(scale, scale, scale);
        for (i = 0; i < 120; i++) {
            mem = D_800A1EE4;
            entry = &mem->unk_00000[i];
            adjusted = scale;
            if (adjusted < 0) {
                adjusted += 31;
            }
            entry->unk_14 = entry->unk_15 = entry->unk_16 = (u_int)adjusted >> 5;
        }
        color = (u_int)adjusted >> 5;
        mem = D_800A1EE4;
        entry = &mem->unk_36364;
        entry->unk_14 = entry->unk_15 = entry->unk_16 = color;
        mem = D_800A1EE4;
        entry = &mem->unk_3649C;
        entry->unk_14 = entry->unk_15 = entry->unk_16 = color;
        func_8006706C();
        scale += 0x200;
    } while (scale < 0x1000);

    func_800348B4(0x1000, 0x1000, 0x1000);
    func_8006706C();
}
