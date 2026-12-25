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

typedef struct SVECTOR {
    /* 0x00 */ short vx;
    /* 0x02 */ short vy;
    /* 0x04 */ short vz;
    /* 0x06 */ short pad;
} SVECTOR;

typedef struct CVECTOR {
    /* 0x00 */ u_char r;
    /* 0x01 */ u_char g;
    /* 0x02 */ u_char b;
    /* 0x03 */ u_char cd;
} CVECTOR;

typedef struct VECTOR {
    /* 0x00 */ long vx;
    /* 0x04 */ long vy;
    /* 0x08 */ long vz;
    /* 0x0C */ long pad;
} VECTOR;

typedef struct MATRIX {
    /* 0x00 */ short m[3][3];
    /* 0x14 */ long t[3];
} MATRIX;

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

typedef struct POLY_FT4 {
    /* 0x00 */ u_long tag;
    /* 0x04 */ u_char r0;
    /* 0x05 */ u_char g0;
    /* 0x06 */ u_char b0;
    /* 0x07 */ u_char code;
    /* 0x08 */ u_int xy0;
    /* 0x0C */ u_char u0;
    /* 0x0D */ u_char v0;
    /* 0x0E */ u_short clut;
    /* 0x10 */ u_int xy1;
    /* 0x14 */ u_char u1;
    /* 0x15 */ u_char v1;
    /* 0x16 */ u_short tpage;
    /* 0x18 */ u_int xy2;
    /* 0x1C */ u_char u2;
    /* 0x1D */ u_char v2;
    /* 0x1E */ u_short pad1;
    /* 0x20 */ u_int xy3;
    /* 0x24 */ u_char u3;
    /* 0x25 */ u_char v3;
    /* 0x26 */ u_short pad2;
} POLY_FT4;

typedef struct TILE {
    /* 0x00 */ u_long tag;
    /* 0x04 */ u_char r0;
    /* 0x05 */ u_char g0;
    /* 0x06 */ u_char b0;
    /* 0x07 */ u_char code;
    /* 0x08 */ short x0;
    /* 0x0A */ short y0;
    /* 0x0C */ short w;
    /* 0x0E */ short h;
} TILE;

typedef struct TILE_1 {
    /* 0x00 */ u_long tag;
    /* 0x04 */ u_char r0;
    /* 0x05 */ u_char g0;
    /* 0x06 */ u_char b0;
    /* 0x07 */ u_char code;
    /* 0x08 */ short x0;
    /* 0x0A */ short y0;
} TILE_1;

#ifndef NULL
#define NULL ((void *)0)
#endif

#endif /* INCLUDE_TYPES_H */
