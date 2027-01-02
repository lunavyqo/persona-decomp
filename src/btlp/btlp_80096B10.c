#include "types.h"
#include "ram.h"
#include "slus.h"
#include "btlp.h"

void func_80096B10(BtlpUnkEC *actor, u_char *action) {
    if (D_800D0718[actor->unk_49] != NULL) {
        D_800D0718[actor->unk_49](actor, action);
    }
    switch (*action) {
    case 2:
    case 12:
        actor->unk_64 &= ~0x803A000;
        break;
    case 14:
        actor->unk_64 &= ~0x802A000;
        break;
    case 4:
        actor->unk_64 |= 0x2000;
        break;
    case 0:
        actor->unk_64 |= 0x20000;
        break;
    }
    D_800F85BC = 90;
}

void func_80096BE4(BtlpUnkEC *actor, u_char *action) {
    u_char roll;

    roll = func_8004184C();
    switch (actor->unk_4A) {
    case 0:
        if (roll < 128) {
            *action = 0;
        }
        break;
    case 1:
        if (roll < 192) {
            *action = 0;
        }
        break;
    default:
        *action = 0;
        break;
    }
}
