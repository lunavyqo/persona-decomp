#include "types.h"
#include "name.h"

int func_80066F70(int chr, signed char kind) {
    short diff;
    u_char b0;
    u_short v2;

    b0 = D_800683B0;
    v2 = chr;
    diff = chr - D_800683FC[b0];
    if (kind == 10) {
        return func_800671EC(v2);
    }
    if ((u_short)(diff - 5) >= 25 || (u_short)(diff - 20) < 5) {
        if (v2 != 0x54) {
            if ((u_short)diff >= 0x2E && (u_short)diff <= b0 + 65) {
                if (v2 == 0x80) {
                    D_800683B4[D_800683AF][D_800683E4[D_800683AF]] = 0x54;
                    goto done;
                }
                D_800683B4[D_800683AF][D_800683E4[D_800683AF]] = v2 - 41 - b0;
                if ((u_short)diff >= b0 + 61) {
                    D_800683B4[D_800683AF][D_800683E4[D_800683AF]] += 5;
                }
                goto done;
            }
            if ((u_short)diff < D_800683B0 + 66) {
                return 1;
            }
            if ((u_short)diff > D_800683B0 + 70) {
                return 1;
            }
            D_800683B4[D_800683AF][D_800683E4[D_800683AF]] -= 5;
            goto done;
        }
    } else {
        if (v2 != 0x54)
            goto add;
    }
set80:
    D_800683B4[D_800683AF][D_800683E4[D_800683AF]] = 0x80;
    goto done;
add:
    D_800683B4[D_800683AF][D_800683E4[D_800683AF]] = 41 + v2 + b0;
    if ((((diff & 0xFFFF) - 25) & 0xFFFF) < 5u) {
        D_800683B4[D_800683AF][D_800683E4[D_800683AF]] -= 5;
    }
done:
    func_80067420();
    return 0;
}
