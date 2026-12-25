#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_800854C4(short arg0) {
    AdvUnk60 *slot;

    slot = &D_801F1BCC[arg0];
    func_80068B08(D_8010F580 + 4, 0, 10, 1, 40);
    func_80068A20(slot->pad_3F, D_8010F580 + 4, 0, 10);
}
