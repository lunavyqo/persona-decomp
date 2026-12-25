#include "types.h"
#include "casino.h"

int func_80073BDC(u_char *arg0) {
    int result;

    result = 0;
    if (arg0[4] == 0) {
        if (arg0[2] == 1) {
            result = 7;
            if (arg0[1] == 1) {
                if (arg0[3] == 9 || arg0[3] == 10) {
                    result = 1;
                } else {
                    result = 3;
                }
            }
        } else if (arg0[1] == 1) {
            result = 6;
        }
    } else if (arg0[4] == 1) {
        switch (arg0[7]) {
        case 2:
            result = (arg0[0] == 1) ? 8 : 0;
            break;
        case 3:
            if (arg0[0] == 1) {
                result = 4;
            } else {
                result = 8;
            }
            break;
        case 4:
            if (arg0[0] == 1) {
                result = 2;
            } else {
                result = 4;
            }
            break;
        }
    } else if (arg0[4] == 2) {
        switch (arg0[7]) {
        case 2:
            switch (arg0[8]) {
            case 2:
                if (arg0[0] == 1) {
                    result = 5;
                } else {
                    result = 9;
                }
                break;
            case 3:
                result = 5;
                break;
            }
            break;
        case 3:
            result = 5;
            break;
        }
    }
    return result;
}

void func_80073D38(u_char *arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
    arg0[2] = 0;
    arg0[3] = 0;
    arg0[4] = 0;
    arg0[5] = 0xFF;
    arg0[6] = 0xFF;
    arg0[7] = 1;
    arg0[8] = 1;
}

int func_80073D68(u_char *arg0, u_char *arg1) {
    int count;
    u_char shift;
    u_char offset;
    u_char first;
    int i;
    int shifted;
    int expected;
    int next;

    count = 0;
    shift = 0;
    offset = 0;
    func_80074020(5, arg1);
    first = arg1[0];
    if (first == 0) {
        arg0[3] = arg1[1];
        if ((u_int)(arg1[1] - 9) >= 2) {
            return 1;
        }
        offset = 8;
    } else {
        if (first == 9 && arg0[0] != 0) {
            arg0[3] = first;
        }
    }

    for (i = 1; i < 5; i++) {
        expected = arg1[0] + i;
        shifted = shift;
        if (expected + shifted == arg1[i] - offset) {
            count++;
        } else {
            if (arg0[0] == 0) {
                return 1;
            }
            next = shifted + 1;
            if (expected + next == arg1[i] - offset) {
                shift++;
                count++;
                if ((u_char)shift >= 2) {
                    return 1;
                }
            } else {
                if (i != 4) {
                    return 1;
                }
                if (arg1[4] != 0xFF) {
                    return 1;
                }
                count++;
            }
        }
    }
    if (count == 4) {
        arg0[2] = 1;
    }
    return 1;
}

void func_80073ED0(u_char *arg0, u_char *arg1) {
    int count;
    int match;
    u_char *card;
    u_char *end;

    count = 0;
    if (arg1[0] == 4) {
        match = arg1[1];
        card = arg1 + 2;
        end = arg1 + 5;
        do {
            if (match == *card) {
                count++;
            }
            card++;
        } while ((int)card < (int)end); /* signed address compare */
    } else {
        match = arg1[0];
        card = arg1 + 1;
        end = arg1 + 5;
        do {
            if (match == *card) {
                count++;
            }
            card++;
        } while ((int)card < (int)end); /* signed address compare */
    }
    if (count == 4) {
        arg0[1] = 1;
    }
    if (count == 3) {
        if (arg0[0] == 1) {
            arg0[1] = 1;
        }
    }
}
