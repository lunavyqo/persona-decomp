#include "types.h"
#include "name.h"

int func_800671EC(int arg0, int arg1) {
    short diff;
    int w;

    w = D_800683B0;
    diff = arg0 - D_800683FC[w & 0xFF];
    if (((((u_int)diff & 0xFFFF) - 25) & 0xFFFF) >= 5) {
        if ((u_short)diff >= (w & 0xFF) + 66 && (u_short)diff <= (w & 0xFF) + 70) {
            D_800683B4[D_800683AF][D_800683E4[D_800683AF]] = arg0 - (w + 41);
        } else if (D_800683B0 + 61 <= (u_short)diff && (u_short)diff <= D_800683B0 + 65) {
            D_800683B4[D_800683AF][D_800683E4[D_800683AF]] += 5;
        } else {
            return 1;
        }
    } else {
        D_800683B4[D_800683AF][D_800683E4[D_800683AF]] = arg0 + (w + 41);
    }
    func_80067420();
    return 0;
}
