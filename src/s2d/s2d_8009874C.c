#include "types.h"
#include "ram.h"
#include "s2d.h"

void func_8009874C(void) {
    switch (*D_801F15D4) {
    case 0:
    case 1:
    case 2:
        break;
    case 4:
        func_80098380(&D_800B2240[D_800B2CD4]);
        break;
    case 3:
    case 5:
    case 6:
        func_80097FAC(&D_800B2240[D_800B2CD4]);
        break;
    }
    D_800A6B20++;
}

void func_80098800(int arg0) {
    u_char *time;
    int frames;
    u_int hours;

    time = D_801F29BC;
    frames = time[3];
    frames += arg0;
    hours = time[0];
    if ((u_int)frames >= 60) {
        if (++time[2] >= 60) {
            if (++time[1] >= 60) {
                hours++;
                if (hours > 100) {
                    hours = 100;
                }
                if (hours == 100) {
                    hours = 99;
                    time[1] = 59;
                    time[2] = 59;
                    time[0] = hours;
                    time[3] = 59;
                    return;
                }
                time[1] = 0;
            }
            time[2] = 0;
        }
        frames = 0;
    }
    time[0] = hours;
    time[3] = frames;
}
