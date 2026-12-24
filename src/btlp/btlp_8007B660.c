#include "types.h"
#include "btlp.h"

void func_8007B5FC(u_char *arg0, u_char *arg1, int arg2) {
    u_char c;
    int i;

    c = *arg1;
    i = 0;
    while ((c != 0xFF) && (i < arg2)) {
        if (c & 0x80) {
            *arg0 = 0x80;
            arg0++;
        }
        *arg0 = *arg1;
        arg1++;
        i++;
        c = *arg1;
        arg0++;
    }
    *arg0 = 0xFF;
}

void func_8007B660(u_char *arg0, u_char *arg1, int arg2) {
    u_char c;
    int i;

    c = *arg1;
    i = 0;
    while ((c != 0xFF) && (i < arg2)) {
        arg1++;
        *arg0 = c;
        arg0++;
        c = *arg1;
        i++;
    }
    *arg0 = 0xFF;
}
