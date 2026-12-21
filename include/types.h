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

typedef struct ImageInfo {
    /* 0x00 */ u_long flags;
    /* 0x04 */ u_short x;
    /* 0x06 */ u_short y;
    /* 0x08 */ u_short w;
    /* 0x0A */ u_short h;
    /* 0x0C */ u_long *pixels;
    /* 0x10 */ u_short clut_x;
    /* 0x12 */ u_short clut_y;
    /* 0x14 */ u_short clut_w;
    /* 0x16 */ u_short clut_h;
    /* 0x18 */ u_long *clut;
} ImageInfo;

#ifndef NULL
#define NULL ((void *)0)
#endif

#endif /* INCLUDE_TYPES_H */
