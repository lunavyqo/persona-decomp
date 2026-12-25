#include "types.h"
#include "ram.h"
#include "dng.h"

void func_80094E48(short arg0) {
    AdvUnk60 *slot;

    slot = &D_801F1BCC[arg0];
    func_80078A44(D_800EF580 + 4, 0, 10, 1, 40);
    func_8007895C(slot->pad_3F, D_800EF580 + 4, 0, 10);
}
