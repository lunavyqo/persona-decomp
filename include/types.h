#ifndef INCLUDE_TYPES_H
#define INCLUDE_TYPES_H

typedef unsigned char u_char;
typedef unsigned short u_short;
typedef unsigned int u_int;
typedef unsigned long u_long;

typedef struct RECT {
    /* 0x00 */ short x;
    /* 0x02 */ short y;
    /* 0x04 */ short w;
    /* 0x06 */ short h;
} RECT;

#ifndef NULL
#define NULL ((void *)0)
#endif

#endif /* INCLUDE_TYPES_H */
