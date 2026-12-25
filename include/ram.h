#ifndef INCLUDE_RAM_H
#define INCLUDE_RAM_H

#include "types.h"

/*
 * Fixed high-RAM work region (0x801F0000-0x801FFFFF) shared between SLUS_003.39
 * and overlays outside all linked module sections.
 */
#define D_801F0000_BASE 0x801F0000

struct AdvUnk44;
struct AdvUnk60;

struct AdvEntry44;
struct AdvEntry60;

typedef struct AdvUnk60 {
    /* 0x00 */ u_char pad_00[0x10];
    /* 0x10 */ int unk_10;
    /* 0x14 */ u_char pad_14[4];
    /* 0x18 */ int unk_18;
    /* 0x1C */ u_char pad_1C[4];
    /* 0x20 */ u_short unk_20;
    /* 0x22 */ u_short unk_22;
    /* 0x24 */ u_short unk_24;
    /* 0x26 */ u_short unk_26;
    /* 0x28 */ u_short unk_28;
    /* 0x2A */ u_short unk_2A;
    /* 0x2C */ u_short unk_2C;
    /* 0x2E */ u_char pad_2E[0x10];
    /* 0x3E */ u_char unk_3E;
    /* 0x3F */ u_char pad_3F[0x0A];
    /* 0x49 */ u_char unk_49;
    /* 0x4A */ u_char pad_4A[2];
    /* 0x4C */ u_char unk_4C[5];
    /* 0x51 */ u_char unk_51[5];
    /* 0x56 */ u_char unk_56;
    /* 0x57 */ u_char unk_57;
    /* 0x58 */ u_char unk_58[3];
    /* 0x5B */ u_char pad_5B[3];
    /* 0x5E */ u_char unk_5E;
    /* 0x5F */ u_char pad_5F;
} AdvUnk60;

typedef struct RamUnk44 {
    /* 0x00 */ int unk_00;
    /* 0x04 */ int unk_04;
    /* 0x08 */ u_int flags;
    /* 0x0C */ int unk_0C;
    /* 0x10 */ int unk_10;
    /* 0x14 */ short unk_14;
    /* 0x16 */ short unk_16;
    /* 0x18 */ short unk_18;
    /* 0x1A */ short unk_1A;
    /* 0x1C */ short unk_1C;
    /* 0x1E */ short unk_1E;
    /* 0x20 */ u_short unk_20;
    /* 0x22 */ u_short unk_22;
    /* 0x24 */ short unk_24;
    /* 0x26 */ short unk_26;
    /* 0x28 */ short unk_28;
    /* 0x2A */ short unk_2A;
    /* 0x2C */ u_short unk_2C;
    /* 0x2E */ u_char unk_2E;
    /* 0x2F */ u_char unk_2F;
    /* 0x30 */ u_char unk_30;
    /* 0x31 */ u_char pad_31;
    /* 0x32 */ u_char unk_32;
    /* 0x33 */ u_char unk_33;
    /* 0x34 */ int unk_34;
    /* 0x38 */ int unk_38;
    /* 0x3C */ int unk_3C;
    /* 0x40 */ int unk_40;
} RamUnk44;

typedef struct RamUnk1DAC {
    /* 0x00 */ int unk_00;
    /* 0x04 */ int unk_04;
    /* 0x08 */ int unk_08;
    /* 0x0C */ int unk_0C;
    /* 0x10 */ u_short unk_10;
    /* 0x12 */ u_short unk_12;
    /* 0x14 */ u_short unk_14;
    /* 0x16 */ u_short unk_16;
    /* 0x18 */ u_char unk_18;
    /* 0x19 */ u_char unk_19[10];
    /* 0x23 */ u_char unk_23[9];
    /* 0x2C */ u_char unk_2C;
    /* 0x2D */ u_char unk_2D[7];
    /* 0x34 */ u_char unk_34[6];
    /* 0x3A */ u_char unk_3A;
    /* 0x3B */ u_char unk_3B;
    /* 0x3C */ u_char unk_3C;
    /* 0x3D */ u_char unk_3D;
    /* 0x3E */ u_char pad_3E;
    /* 0x3F */ u_char unk_3F;
} RamUnk1DAC;

struct S2dSlot24;

/* Fixed non-linked high-RAM address outside SLUS_003.39 and NAME.BIN; SLUS_003.39
 * at 0x80015A0C loads 0x801F537E via lui+ori (compile-time constant, not a linker reloc). */
#define D_801F537E ((short *)0x801F537E)

/* Fixed non-linked high-RAM outside S2D.BIN. func_8008B064 loads 0x801F266B with
 * lui+lbu, func_8008B148 stores a word's low byte to 0x801F266A, and func_8008B290
 * sign-extends a short into the word at 0x801F2670. No linker reloc; compile-time lui. */
#define D_801F266B (*(u_char *)0x801F266B)

/* Fixed non-linked counters. ADV.BIN loads 0x801F2674 and 0x801F2678 with lui+ori. */

/*
 * Fixed buffer above ADV.BIN .data (ends 0x800BDE74). Callers materialize 0x800EAE4C
 * with lui 0x800E / ori 0xAE4C, which is an absolute constant rather than a HI16/LO16 reloc.
 */

/* Fixed non-linked RAM. DNG.BIN's linked image ends at 0x800A1F30, so 0x800DC114 is
 * outside every linked section. func_800771FC addresses it with lui+sh and no relocation. */
#define D_800DC114 ((struct DngUnk44 *)0x800DC114)

/* Fixed non-linked RAM. 0x800EAE4C is outside every linked section. func_80094080
 * clears 383 halfwords, ending at 0x800EB148, with lui+ori and no relocation. */

/* Fixed byte in the shared 0x801F work region. S2D.BIN func_8008B188 stores it with
 * lui+sb, and func_8008B160 loads it with lbu. Compile-time constant, not a linker reloc. */

/* Fixed 0x17F-short buffer outside S2D.BIN linked sections (data ends at 0x800BB244).
 * func_800846FC clears it from 0x8010B148 downward, and func_8007FA6C passes 0x8010AE4C via
 * lui+ori. Compile-time constant, not a linker reloc. */

/* Fixed non-linked bit table in the 0x801F0000 work region. BTLP func_80068BE0 loads
 * it with lui 0x801F / lbu lo 0x2A68 (absolute immediate, no reloc). */

/*
 * 0x44-byte records at 0x800FC114. Past every linked overlay image (BTLP data ends
 * at 0x800F85D0). func_800672FC stores a halfword at byte 0x24; the caller at
 * 0x80081D68 uses the same stride for the halfword at byte 0x10.
 */
typedef struct UnkRec44 {
    /* 0x00 */ u_char unk_00[0x24];
    /* 0x24 */ short unk_24;
    /* 0x26 */ u_char unk_26[0x1E];
} UnkRec44;

/* Fixed non-linked address. func_800672FC addresses element 0's halfword as
 * lui 0x8010 / sh -0x3EC8 (0x800FC138), with no linker reloc. */
#define D_800FC114 ((UnkRec44 *)0x800FC114)

/* Fixed non-linked high-RAM byte. func_8008B160 loads it with lui 0x801F / lbu 0x2668. */
#define D_801F2668 (*(u_char *)0x801F2668)

/* Fixed non-linked high-RAM byte. func_8008B094 builds 0x801F2669 with lui/ori. */
#define D_801F2669 (*(u_char *)0x801F2669)

/* Fixed non-linked high-RAM word. func_8008B240 builds 0x801F266C with lui/ori. */
#define D_801F266C ((int *)0x801F266C)

/* Fixed non-linked high-RAM address. ADV.BIN func_8007E9A4 indexes 0x801F256C via
 * lui+offset (compile-time constant, not a linker reloc). */

/* Fixed non-linked high-RAM address. ADV.BIN func_800A5D58 indexes 0x801F1DD8 via
 * lui+offset (compile-time constant, not a linker reloc). */
#define D_801F1DD8 ((u_char *)0x801F1DD8)

/* Fixed buffer outside ADV.BIN linked sections (image ends at 0x800BDE74).
 * func_80090134 and its callers address 0x800EAE4C via lui+ori, not a linker reloc. */

/* Fixed actor table outside ADV.BIN linked sections. func_8006780C stores through
 * 0x800DC10C via lui+signed offset with no linker reloc; a symbol reference swaps addu operands. */

/* Fixed non-linked high-RAM bitset. SLUS_003.39 at 0x80015B08 addresses it with
 * lui 0x801F plus lbu offset 0x29C8 (compile-time constant, not a linker reloc). */

/* Fixed non-linked staging buffer. SLUS_003.39 at 0x80016318 passes it as lui 0x8014
 * (compile-time constant, not a linker reloc). */
#define D_80140000 ((void *)0x80140000)
#define D_80140000_BASE 0x80140000

/* Fixed non-linked high-RAM address outside DNG.BIN sections; func_8008CEA8 indexes
 * bytes at 0x801F256C via lui+lbu (compile-time constant, not a linker reloc). */

/* Fixed non-linked 0x801F256C byte table. func_8007D45C indexes it with lui 0x801F
 * plus lbu offset 0x256C (compile-time constant, not a linker reloc). */

/* Fixed non-linked word at 0x801F2670. func_8008B264 loads it with lui 0x801F and
 * lw offset 0x2670 (compile-time constant, not a linker reloc). */
#define D_801F2670 (*(int *)0x801F2670)

/* Fixed non-linked bit table at 0x801F29C8. func_8009D00C and func_8009CFDC address
 * it with lui 0x801F and a byte offset of 0x29C8 (compile-time constant, not a linker reloc). */

/* Fixed staging buffer at 0x800E0000, outside S2D.BIN's linked image. func_8009B860
 * passes it as a file destination via lui 0x800E with no low half (not a linker reloc). */
#define D_800E0000 ((void *)0x800E0000)
#define D_800E0000_BASE 0x800E0000
#define D_800E0020 ((int *)0x800E0020)

/* Fixed non-linked high-RAM bit array. S2D.BIN func_8009CFDC builds 0x801F29C8 via
 * lui+ori, and func_8009D00C reads it via lui+lbu (compile-time constant, not a linker reloc). */
#define D_801F29C8 ((u_char *)0x801F29C8)

/* Fixed non-linked byte. DNG func_8009526C addresses 0x801F2AC4 with lui+ori. */
#define D_801F2AC4 ((u_char *)0x801F2AC4)
/* Fixed non-linked high-RAM base. S2D func_800858E8 keeps 0x801F2AC4 in a
 * register and reads the byte at offset 2 (compile-time constant, not a reloc). */
/* Fixed non-linked high-RAM byte. S2D.BIN func_8009CF74 reads it with lui+lbu
 * (compile-time constant, not a linker reloc). */
#define D_801F2AC6 (*(u_char *)0x801F2AC6)

/* Fixed non-linked high-RAM bytes. ADV func_80091320 builds 0x801F2AC4 with lui+ori
 * and reads the byte at offset 2 (the same address as D_801F2AC6). */

/* Fixed non-linked high-RAM bytes. S2D.BIN accesses them with lui+lbu/sb
 * (compile-time constants, not linker relocs). */
#define D_801F2AC9 (*(u_char *)0x801F2AC9)
#define D_801F2ACA (*(u_char *)0x801F2ACA)
/* Fixed non-linked high-RAM byte. DNG func_8008629C reads it with lui+lbu. */
#define D_801F2ACB (*(u_char *)0x801F2ACB)
#define D_801F2AEB (*(u_char *)0x801F2AEB)
/* Fixed non-linked high-RAM byte. ADV.BIN func_80095FBC reads it with lui+lbu. */
#define D_801F2B30 (*(u_char *)0x801F2B30)
/* Fixed non-linked high-RAM byte. S2D func_80080DF0 reads it with lui+lbu. */
/* Fixed non-linked high-RAM byte. DNG.BIN func_80090790 reads it with lui+lbu. */
/* Fixed non-linked high-RAM byte. DNG func_80071760 addresses 0x801F2B30 with
 * lui+ori (compile-time constant, not a linker reloc). */
/* Fixed non-linked byte bitset. DNG func_800987B0 indexes 0x801F2B38 with lui+lbu,
 * not a linker reloc. */
#define D_801F2B38 ((u_char *)0x801F2B38)
/* Fixed non-linked high-RAM bytes addressed by DNG.BIN with lui+lbu/sb. */

/* Fixed non-linked bitset. BTLP 0x80068BB0 materializes 0x801F2A68 with lui+ori
 * (compile-time constant, not a linker reloc). */

/* Fixed non-linked high-RAM addresses outside ADV.BIN. ADV.BIN materializes these
 * with lui+ori (compile-time constants, not linker relocs): 0x801F256C (func_800AF1D8),
 * 0x801F2674 and 0x801F2678 (func_800A7124, func_800AC5EC), 0x801F2A68 (func_800B1FE8). */
#define D_801F2A68 ((u_char *)0x801F2A68)

/* Fixed non-linked BTLP work RAM. The BTLP.BIN image ends at 0x800F85D0; func_8006744C
 * addresses 0x80178010 with lui 0x8018 / sw -0x7FF0 (compile-time constant, not a linker reloc).
 * Entries are stride 0xEC. struct Unk6744C is defined in include/btlp.h. */
#define D_80178010 ((struct Unk6744C *)0x80178010)

/* Fixed non-linked high-RAM byte. S2D.BIN func_8008B114 builds 0x801F266A with
 * lui+ori (compile-time constant, not a linker reloc) and reads it as an unsigned byte. */
#define D_801F266A (*(u_char *)0x801F266A)

/* Fixed non-linked high-RAM address outside BTLP.BIN; func_80075610 at 0x80075610
 * loads 0x801F297C via lui+ori (3C04801F / 3484297C), not a HI/LO linker reloc. */

/* Fixed non-linked work RAM outside S2D.BIN (linked image ends at 0x800BB244).
 * func_800671B4 / func_800671EC / func_80067224 load 0x800FC00C via lui+ori, no reloc.
 * func_8008154C stores 0x800FC010 with lui/sb (compile-time constant, not a reloc). */
#define D_800FC00C (*(u_char *)0x800FC00C)
#define D_800FC010 (*(u_char *)0x800FC010)

/* Fixed non-linked byte four bytes after D_800FC00C. S2D func_800815D4 stores it
 * with lui 0x8010 / sb -0x3FF0 (0x800FC010). Outside every linked section. */
#define D_800FC010 (*(u_char *)0x800FC010)

/* Fixed non-linked 0x800FD650 table. Records are 0x24 bytes; func_800671B4 clears
 * the three bytes at offset 0x10. 0x800FD660 in other code is that field, not the base. */
#define D_800FD650 ((struct S2dSlot24 *)0x800FD650)

/* ADV.BIN lui+ori to 0x801F5358 / 0x801F537C. Not a linker reloc. */

/* ADV work bytes past the linked image. func_800676C4 loads 0x800DC00C and
 * 0x800DD662 with lui+ori, not a linker reloc. */

/* Fixed non-linked work RAM. DNG.BIN materializes these with lui+ori (the low
 * half has its sign bit set, so this is not a %hi/%lo linker reloc). */
#define D_800DC00C ((u_char *)0x800DC00C)
/* Fixed non-linked 0x44-byte records. DNG.BIN addresses byte 0x1B as
 * lui 0x800E / sb -0x2FE5 (0x800DD01B), not a linker reloc. */
typedef struct DngDd44 {
    /* 0x00 */ u_char unk_00[0x1B];
    /* 0x1B */ u_char unk_1B;
    /* 0x1C */ u_char unk_1C;
    /* 0x1D */ u_char unk_1D[0x27];
} DngDd44;
#define D_800DD000 ((DngDd44 *)0x800DD000)
/* Same 0x44-byte records, 16 entries before D_800DD000. func_8008A6A8 writes
 * bytes 0x1B/0x1C with lui 0x800E / sb -0x3425, not a linker reloc. */
#define D_800DCBC0 ((DngDd44 *)0x800DCBC0)
#define D_800DD662 ((u_char *)0x800DD662)

/* Fixed non-linked ADV.BIN work RAM. func_800960F4 indexes 0x801F256C via lui+addu. */

/* Fixed non-linked ADV.BIN work RAM. func_800960F4 reads one byte from the 0x60-byte
 * records at 0x801F1BCC (field at +0x49) via lui+lbu, not a linker reloc. */

/* Fixed non-linked ADV.BIN work RAM. func_800AC2B0 loads the word at 0x801F2674
 * with lui+lw (compile-time constant, not a linker reloc). */
#define D_801F2674 (*(u_int *)0x801F2674)

/* Fixed non-linked ADV.BIN work RAM. func_800B0DE8 stores a byte into 0x801F297C
 * with lui+sb (compile-time constant, not a linker reloc). */

/* Fixed non-linked high-RAM byte table. S2D func_80080F28 indexes it by a u_char
 * (lui 0x801F + lbu 0x256C, not a linker reloc). */

/* Fixed non-linked high-RAM bytes, stride 0x60. S2D func_80080F28 reads
 * 0x801F1C15 + id * 0x60 (lui 0x801F + lbu 0x1C15). */

/* Fixed non-linked high-RAM digit. S2D func_8009B48C and func_8009B524 add 0x30
 * (lui 0x801F + lbu 0x5350). */

/* Fixed file-load buffer outside the S2D image, which ends at 0x800BB244.
 * func_8009B48C and func_8009B524 pass it as lui 0x800D with no %lo addiu. */
#define D_800D0000 ((void *)0x800D0000)

/* Fixed per-index 64 KiB image banks outside S2D.BIN's linked image. */
#define D_80190000 ((u_char *)0x80190000)

/* Fixed non-linked high-RAM byte table. DNG.BIN func_800908C8 indexes it with
 * lui 0x801F + lbu 0x256C (compile-time constant, not a linker reloc). */

/* Fixed non-linked high-RAM byte table, stride 96. DNG.BIN func_800908C8 indexes it
 * with lui 0x801F + lbu 0x1C15 (compile-time constant, not a linker reloc). */
#define D_801F1C15 ((u_char *)0x801F1C15)

/* Fixed non-linked high-RAM address outside BTLP.BIN; BTLP.BIN loads 0x801F297C
 * via lui+ori (compile-time constant, not a linker reloc). */

/* Fixed non-linked high-RAM address outside BTLP.BIN; func_80071890 builds
 * 0x801F297C with lui+ori (compile-time constant, not a linker reloc). */

/* Fixed non-linked 0x801F256C byte table. ADV.BIN func_800AF19C stores with lui+sb. */

/* Fixed non-linked 0x801F2574 byte table. ADV.BIN func_800B2018 reads with lui+lbu. */

/* Fixed non-linked 0x801F2678 word. ADV.BIN func_800AC2EC loads it with lui+lw. */
#define D_801F2678 (*(u_int *)0x801F2678)

/* Fixed non-linked high-RAM. BTLP.BIN func_8009ACFC writes 0x801F5350 and 0x801F5355
 * via lui+sh/sb (compile-time constants, not linker relocs). */
#define D_801F5350_U16 (*(u_short *)0x801F5350)
#define D_801F5352 (*(u_char *)0x801F5352)
#define D_801F5353 (*(u_char *)0x801F5353)
#define D_801F5354 (*(u_char *)0x801F5354)
#define D_801F5355 (*(u_char *)0x801F5355)

/* Fixed non-linked high-RAM address outside ADV.BIN; 0x800A19A0 loads bytes at
 * 0x801F2574 via lui 0x801F + lbu offset 0x2574 (compile-time constant, not a linker reloc). */
#define D_801F2574 ((u_char *)0x801F2574)

/* 0x800DC10C is past ADV.BIN .data (ends 0x800BDE74). Retail materializes it with
 * lui 0x800D + ori 0xC10C, raw halves of an integer constant, not a signed HI/LO reloc. */
struct AdvUnk44;

/* Fixed non-linked high-RAM. S2D.BIN func_80077568 materializes 0x801F1DAC with
 * lui+ori (compile-time constant, not a linker reloc). */

/* Fixed non-linked high-RAM. S2D.BIN func_80084720 materializes 0x801F267C with
 * lui+ori (compile-time constant, not a linker reloc). */

/* Fixed non-linked high-RAM address; ADV.BIN loads 0x801F1DAC via lui+ori. */

/* Fixed non-linked high-RAM address; ADV.BIN loads 0x801F267C via lui+ori. */

/* Fixed non-linked high-RAM address outside DNG.BIN; 0x80086FE8 loads 0x801F1DAC
 * via lui+ori (compile-time constant, not a linker reloc). 0x40-byte records. */
#define D_801F1DAC ((RamUnk1DAC *)0x801F1DAC)

/* Fixed non-linked high-RAM address outside DNG.BIN; 0x800940A4 loads 0x801F267C
 * via lui+ori (compile-time constant, not a linker reloc). 0x17F halfwords. */

/* Fixed non-linked ADV work RAM. ADV.BIN addresses 0x801F256C as lui 0x801F plus
 * lbu offset 0x256C (compile-time constant, not a linker reloc). */

/* Fixed non-linked ADV work RAM. ADV.BIN materializes 0x801F297C with lui+ori and
 * indexes it as bytes (compile-time constant, not a linker reloc). */

/* Fixed cell records outside S2D.BIN. func_8007CF4C stores the five header
 * fields with lui 0x8011 / negative offset, and the grid at 0x80108654 with
 * lui+ori. None of these are linker relocs. */
#define D_8010864C (*(u_char *)0x8010864C)
#define D_8010864D (*(u_char *)0x8010864D)
#define D_8010864E (*(u_short *)0x8010864E)
#define D_80108650 (*(u_short *)0x80108650)
#define D_80108652 (*(u_short *)0x80108652)
#define D_80108654 (0x80100000 | 0x8654)
#define D_80108655 ((u_char *)0x80108655)
#define D_80108656 ((u_char *)0x80108656)
#define D_80108658 ((u_char *)0x80108658)
#define D_8010865A ((u_char *)0x8010865A)

/* Fixed non-linked address outside S2D.BIN (linked image ends at 0x800BB244).
 * func_800825CC loads 0x8010B34C via lui+ori (compile-time constant, not a linker reloc). */
#define D_8010B34C ((u_char *)0x8010B34C)

/* Fixed non-linked high-RAM address outside ADV.BIN; ADV.BIN at 0x80089DA0 loads
 * 0x801F539E via lui+ori (compile-time constant, not a linker reloc). */
#define D_801F539E ((short *)0x801F539E)

/* Fixed work RAM past the ADV.BIN image. 0x800DC000 and 0x800DC008 are lui+ori
 * constants in func_8008CDA0, and 0x800DC004 is the word between them. */

/* Fixed work RAM past the ADV.BIN image. ADV.BIN materializes 0x800EB34C with
 * lui+ori (unadjusted high half), which is a compile-time constant, not a linker reloc. */

/* 32-short table at 0x801F537C. DNG func_800700D4 fills it with -1. The end address
 * 0x801F53BA is lui+ori, not a linker reloc. D_801F537E is element 1 of this table. */

/* Halfwords outside DNG.BIN (data ends 0x800A1F30) and ADV.BIN. func_80086A28 and
 * ADV func_80077F3C store here with lui+sh. Same numeric address as BTLP data_800EB680. */
#define DNG_800EB680 (*(short *)0x800EB680)
#define DNG_800EB684 (*(short *)0x800EB684)

/* 25-byte table outside DNG.BIN. func_80091F60 materializes 0x800EB34C with lui+ori,
 * not a %hi/%lo symbol reloc. */
#define D_800EB34C ((u_char *)0x800EB34C)

/* Fixed non-linked u_short buffer. ADV func_800774D4 passes 0x800DE590 with lui+ori. */
#define D_800DE590 ((u_short *)(0x800E0000 | 0xE590))

/* Fixed non-linked u_short buffers. DNG func_80085948 materializes these with
 * lui+ori, so the OR form keeps CC1PSX from sign-adjusting the low half. */
#define D_800DF71C ((u_short *)(0x800E0000 | 0xF71C))
#define D_800DF736 ((u_short *)(0x800E0000 | 0xF736))

/* Fixed non-linked u_short buffers outside DNG.BIN. func_8007A400 materializes
 * them with lui+ori, so the OR form keeps CC1PSX from sign-adjusting the low half. */
#define D_800EE180 ((u_short *)(0x800E0000 | 0xE180))
#define D_800EE590 ((u_short *)(0x800E0000 | 0xE590))
#define D_800EF580 ((u_short *)(0x800E0000 | 0xF580))
#define D_800EF58C ((u_short *)(0x800E0000 | 0xF58C))
#define D_800EF596 ((u_short *)(0x800E0000 | 0xF596))
#define D_800EF5D0 ((u_short *)(0x800E0000 | 0xF5D0))
#define D_800EF67C ((u_short *)(0x800E0000 | 0xF67C))
/* ADV func_80076DF4 materializes these with lui+ori, not a linker reloc. */
#define D_800EF71C ((u_short *)(0x800E0000 | 0xF71C))
#define D_800EF736 ((u_short *)(0x800E0000 | 0xF736))
/* Fixed non-linked short outside DNG.BIN. func_8007FF94 stores 0xCD with lui+sh. */
#define D_800F0980 ((u_short *)(0x800F0000 | 0x0980))

/* 80 halfwords outside DNG.BIN. func_80094510 materializes 0x800F1D80 with
 * lui+ori, not a linker reloc. */
#define D_800F1D80 ((u_short *)(0x800F0000 | 0x1D80))

/* Fixed non-linked high-RAM byte. S2D.BIN loads 0x801F5350 with lui+lbu. */

/* Fixed non-linked file-load buffer. S2D.BIN passes 0x80122000 with lui+ori. */

/* Fixed non-linked high-RAM byte table. ADV, DNG, and S2D all form 0x801F297C
 * with lui+ori (compile-time constant, not a linker reloc). */
#define D_801F297C ((u_char *)0x801F297C)

/* Fixed non-linked work RAM. BTLP.BIN at 0x800691F8 passes 0x801C0000 with a bare lui
 * (page-aligned, no linker reloc) and func_800759E4 reads the archive header stored there. */
#define D_801C0000 ((u_char *)0x801C0000)
/* Fixed non-linked work RAM. DNG func_80072350 materializes 0x801CD000 with lui+ori.
 * The OR form keeps the low half unadjusted. It is both the offset table and the base. */
#define D_801CD000 (0x801C0000 | 0xD000)
#define D_801DD000 ((u_char *)0x801DD000)

/* Same fixed high-RAM table as D_801F537E, two bytes earlier. S2D at 0x80067454
 * materializes 0x801F537C with lui+ori (compile-time constant, not a linker reloc). */

struct S2dSlot;

/* Fixed work RAM past every linked section (S2D data ends 0x800BB244, BTLP data ends
 * 0x800F85D0). S2D at 0x80066EA4 and 0x8006725C fold 0x800FC10C with lui/addu and no reloc. */

/* 0x800DC10C sits past ADV.BIN's linked image (ends 0x800BDE74). func_8006776C
 * addresses its fields with lui 0x800E plus a negative offset, with no relocation. */

/* Fixed high-RAM records at 0x801F1C00. func_800B0FC8 addresses them with
 * lui 0x801F plus offset 0x1C0A, with no relocation. */

/* Fixed non-linked high-RAM address outside SLUS_003.39 and ADV.BIN. ADV.BIN at
 * 0x80067964 indexes shorts from 0x801F537C (two bytes before D_801F537E) via lui+ori. */

/* Fixed non-linked high-RAM address; DNG func_80077354 indexes shorts here.
 * The retail load is a compile-time constant, not a linker reloc. */

/* Fixed non-linked short immediately before D_801F537E. S2D.BIN loads it with
 * lui 0x801F / lh 0x537C (compile-time constant, not a linker reloc). */

/* Fixed non-linked byte flag. S2D.BIN stores it with lui 0x801F / sb 0x15D4. */
#define D_801F15D4 ((u_char *)0x801F15D4)

/* Fixed non-linked 0x2C-byte records. ADV.BIN indexes 0x801F15D8 with lui plus
 * a folded field offset (compile-time constant, not a linker reloc). */
typedef struct AdvUnk2C {
    /* 0x00 */ u_char pad_00[0x1C];
    /* 0x1C */ u_char unk_1C;
    /* 0x1D */ u_char unk_1D;
    /* 0x1E */ u_char pad_1E[0xE];
} AdvUnk2C;

#define D_801F15D8 ((AdvUnk2C *)(0x801F0000 | 0x15D8))

/* Fixed non-linked u_short table. S2D.BIN addresses 0x8010AE4C as
 * lui 0x8011 plus signed offset -0x51B4. */

/* Five 0x60-byte slots. Byte 0x0A is an id searched by func_800B1014. */
typedef struct Unk801F1C00 {
    /* 0x00 */ u_char pad_00[0x0A];
    /* 0x0A */ u_char unk_0A;
    /* 0x0B */ u_char pad_0B[0x55];
} Unk801F1C00;

/* Fixed non-linked 0x801F1C00 work RAM. ADV.BIN func_800B1014 and its
 * neighbors address 5 slots of 0x60 with lui 0x801F / lbu 0x1C0A (compile-time
 * constant, not a linker reloc). */

/* 0x17F-entry u_short table outside ADV.BIN (data ends 0x800BDE74). Callers load
 * 0x800EAE4C with lui+ori, and indexed loads add the index first, so the address is a
 * compile-time constant rather than a linker symbol. */

/* Fixed non-linked work RAM past DNG.BIN's linked image (data ends at 0x800A1F30).
 * DNG.BIN addresses these with lui+addu and has no HI/LO relocation. */

/* Fixed non-linked S2D work RAM. 0x80082514 and its callers materialize 0x8010B380
 * with lui+ori (compile-time constant, not a HI/LO reloc). Callers scan five bytes. */

/* Fixed non-linked S2D work RAM. 0x8008D220 materializes 0x80122000 with lui+ori.
 * The word at that address is an offset from the same base. */
#define D_80122000 ((int *)0x80122000)

/* Fixed non-linked work RAM above BTLP .data (ends 0x800F85D0).
 * func_80093990 loads 0x801A1200/0x801A1204/0x801A1208 and func_80094718 loads
 * 0x80152400/0x80152404/0x80152408 with lui+lw. Compile-time constants, not linker relocs. */
#define D_801A1200 (*(int *)0x801A1200)
#define D_801A1204 (*(int *)0x801A1204)
#define D_801A1208 (*(int *)0x801A1208)
#define D_80152400 (*(int *)0x80152400)
#define D_80152404 (*(int *)0x80152404)
#define D_80152408 (*(int *)0x80152408)

/*
 * ADV.BIN's linked image ends at 0x800BDE74. These addresses are work RAM past that image.
 * The retail instructions are lui/ori or lui/addu immediates, not linker relocs.
 */
/* Fixed non-linked work RAM. func_8006766C folds field addresses to 0x800DC114. */

/* Fixed non-linked work RAM. func_8008DE94 materializes 0x800EB380 with lui+ori. */

/* Fixed RAM outside DNG.BIN's linked image (ends 0x800A1F30). DNG.BIN at 0x8007705C
 * addresses 0x800DC10C with lui %hi + mem-op %lo, the same shape as a folded constant base. */

/* Fixed RAM outside DNG.BIN. DNG.BIN at 0x80091EAC loads 0x800EB380 with lui+ori,
 * a compile-time constant (a linker %lo would be addiu -0x4C80). */

/*
 * 68-byte records at 0x800FC110, outside S2D.BIN (image ends at 0x800BB244).
 * Field +4 is 0x800FC114. S2D addresses it with lui 0x8010 and a negative
 * offset, and config/s2d.relocs.txt has no hi/lo entry for it.
 */

typedef struct S2dUnk44 {
    /* 0x00 */ int unk_00;
    /* 0x04 */ int unk_04;
    /* 0x08 */ u_char pad_08[8];
    /* 0x10 */ short unk_10;
    /* 0x12 */ short unk_12;
    /* 0x14 */ u_char pad_14[0x30];
} S2dUnk44;

/* Fixed non-linked 0x800FC110. See the note above. */
#define D_800FC110 ((S2dUnk44 *)0x800FC110)

/* Fixed non-linked 0x801F5390 halfword. ADV func_800810D4 loads it with lui+lh. */
#define D_801F5390 (*(short *)0x801F5390)

/* Fixed non-linked 0x801F15EF byte. ADV stores a byte here with lui+sb. */
#define D_801F15EF (*(u_char *)0x801F15EF)

/* Fixed non-linked 0x801F15F2 byte. ADV func_800810D4 stores 1 here with lui+sb. */
#define D_801F15F2 (*(u_char *)0x801F15F2)

/* 0x2C-byte records at 0x801F15E0. A word is stored at +0x00, the sentinel
 * halfword is at +0x04 (0x801F15E4), and bytes sit at +0x0E/+0x0F, +0x10,
 * +0x12, +0x14/+0x15, +0x1A, +0x1C, and +0x1F. lui+addu, not a linker reloc. */
typedef struct Unk801F15E0 {
    /* 0x00 */ int unk_00;
    /* 0x04 */ u_short unk_04;
    /* 0x06 */ u_char pad_06[8];
    /* 0x0E */ u_char unk_0E;
    /* 0x0F */ u_char unk_0F;
    /* 0x10 */ u_char unk_10;
    /* 0x11 */ u_char pad_11;
    /* 0x12 */ u_char unk_12;
    /* 0x13 */ u_char pad_13;
    /* 0x14 */ u_char unk_14;
    /* 0x15 */ u_char unk_15;
    /* 0x16 */ u_char pad_16[4];
    /* 0x1A */ u_char unk_1A;
    /* 0x1B */ u_char pad_1B;
    /* 0x1C */ u_char unk_1C;
    /* 0x1D */ u_char pad_1D[2];
    /* 0x1F */ u_char unk_1F;
    /* 0x20 */ u_char pad_20[0x0C];
} Unk801F15E0;

#define D_801F15E0 ((Unk801F15E0 *)0x801F15E0)

/* 0x2C-byte records at 0x801F15EC. func_800847D8 writes the halfword at +0x00,
 * reads the byte at +0x09, and reads the halfword eight bytes before each record
 * (0x801F15E4). lui+ori, not a linker reloc. 25 records end at 0x801F1A38. */
typedef struct Unk801F15EC {
    /* 0x00 */ u_short unk_00;
    /* 0x02 */ u_char pad_02[7];
    /* 0x09 */ u_char unk_09;
    /* 0x0A */ u_char pad_0A[0x22];
} Unk801F15EC;

#define D_801F15EC ((Unk801F15EC *)0x801F15EC)

/* 0x2C-byte records. func_80084670 reads bytes +0/+1 and writes +2/+3.
 * lui+addu, not a linker reloc. */
typedef struct Unk801F15F4 {
    /* 0x00 */ u_char unk_00;
    /* 0x01 */ u_char unk_01;
    /* 0x02 */ u_char unk_02;
    /* 0x03 */ u_char unk_03;
    /* 0x04 */ u_char pad_04[0x28];
} Unk801F15F4;

#define D_801F15F4 ((Unk801F15F4 *)0x801F15F4)

/* Fixed non-linked 0x801F15FA byte. ADV stores 1 here with lui+sb. */
#define D_801F15FA (*(u_char *)0x801F15FA)

/* Work object at 0x801F19F8. func_80081CC4 passes it to func_80084998 and
 * updates the halfwords at +0x0C..+0x12. lui+offset, not a linker reloc. */
typedef struct Unk801F19F8 {
    /* 0x00 */ u_char pad_00[0x0C];
    /* 0x0C */ short unk_0C;
    /* 0x0E */ short unk_0E;
    /* 0x10 */ u_short unk_10;
    /* 0x12 */ u_short unk_12;
} Unk801F19F8;

#define D_801F19F8 ((Unk801F19F8 *)0x801F19F8)

struct AdvUnk60;

/* Fixed non-linked high-RAM byte. ADV.BIN func_8007FE18 loads 0x801F1B88 with
 * lui+lbu. Compile-time constant, not a linker reloc. */
#define D_801F1B88 (*(u_char *)0x801F1B88)

/* Fixed non-linked high-RAM address outside every linked section. ADV.BIN
 * func_800B19D4 and func_800B1A74 materialize 0x801F1BCC with lui+ori, and callers
 * step the same table by 0x60. Compile-time constant, not a linker reloc. */
#define D_801F1BCC ((struct AdvUnk60 *)0x801F1BCC)

/* Fixed non-linked high-RAM table. BTLP walks 383 packed u_shorts from 0x801F267C
 * (preceding function counts 0x17F). func_800968E8 compares the cursor with 0x801F2979
 * via lui+ori, a compile-time constant outside every linked section. */
#define D_801F2979 ((u_short *)0x801F2979)

/* Fixed non-linked high-RAM word. CASINO.BIN func_80067DD4 loads 0x801F534C with lw
 * via lui+offset (compile-time constant, not a linker reloc). */
#define D_801F534C (*(int *)0x801F534C)

/* Fixed non-linked high-RAM byte. S2D.BIN func_8009B4C8 loads 0x801F5350 with lbu
 * via lui+offset (compile-time constant, not a linker reloc). */
#define D_801F5350 (*(u_char *)0x801F5350)

/* Fixed non-linked high-RAM short table. S2D.BIN func_800674A4 indexes 0x801F538A
 * via lui+ori (compile-time constant, not a linker reloc). */
#define D_801F538A ((short *)0x801F538A)

/* Fixed words past ADV.BIN .data (ends 0x800BDE74). Retail loads 0x800DC000 and
 * 0x800DC008 with lui+ori, not a linked %hi/%lo pair. */

/* Fixed non-linked RAM outside S2D.BIN (.data ends 0x800BB244). func_800814EC
 * materializes 0x800FC000 and 0x800FC008 with lui+ori, not %hi/%lo relocations. */
#define D_800FC000 (*(u_long *)0x800FC000)
#define D_800FC004 (*(u_long *)0x800FC004)
#define D_800FC008 (*(u_long *)0x800FC008)

/* Fixed non-linked 0x801F2584 work RAM. func_80082614 loads it with lui+ori. */

/* Fixed non-linked work RAM above DNG.BIN's linked image (.data ends at 0x800A1F30).
 * func_80090E8C materializes 0x800DC000 and 0x800DC008 with lui+ori, not a HI16/LO16 reloc. */
#define D_800DC000 (*(u_long *)0x800DC000)
#define D_800DC004 (*(u_long *)0x800DC004)
#define D_800DC008 (*(u_long *)0x800DC008)
#define D_800DC010 (*(u_char *)0x800DC010)
/* 68-byte records. ADV func_8008E1A4 materializes 0x800DC838 with lui+ori. */
#define D_800DC838 ((struct RamUnk44 *)(0x800D0000 | 0xC838))

/* Fixed non-linked work RAM. S2D func_80084518 addresses 0x801F267C with lui+ori
 * (compile-time constant, not a linker reloc). Callers index it as u_short[0x17F]. */

/* Fixed buffer outside every linked overlay section (past BTLP.BIN end 0x800F85D0).
 * S2D func_80084578 addresses 0x8010AE4C with lui+ori. Callers index it as u_short[0x17F]. */
#define D_8010AE4C ((u_short *)0x8010AE4C)

/* Fixed non-linked S2D work buffers, addressed with lui+ori rather than linker relocs. */
#define D_8010E180 ((u_short *)0x8010E180)
#define D_8010E590 ((u_short *)0x8010E590)
#define D_8010F580 ((u_short *)0x8010F580)
#define D_80110980 ((u_short *)0x80110980)
/* 80 halfwords. func_80084B8C fills 0x80111D80 with lui+ori (not a linker reloc). */
#define D_80111D80 ((u_short *)0x80111D80)
#define D_8010F58C ((u_short *)0x8010F58C)
#define D_8010F67C ((u_short *)0x8010F67C)
/* Fixed non-linked short. S2D func_800702B8 stores it with lui+sh, not a linker reloc. */
#define D_8010F8C8 (*(short *)0x8010F8C8)
#define D_801F2AF0 ((u_char *)0x801F2AF0)

/* Fixed non-linked bit table. func_80088E58 addresses 0x801F2B38 with lui 0x801F
 * plus lbu/sb offset 0x2B38 (compile-time constant, not a linker reloc). */
#define D_801F2B38 ((u_char *)0x801F2B38)

/* Fixed non-linked 0x801F2584 byte table. ADV.BIN loads it with lui+ori, not a reloc. */

/* Fixed non-linked 0x801F267C halfword table. ADV.BIN loads it with lui+ori, not a reloc. */

/* Fixed 0x800EAE4C halfword table outside ADV.BIN's linked sections. ADV.BIN loads it
 * with lui+ori (not a linker reloc). */

/* DNG.BIN func_80091FA8 materializes 0x801F2584 with lui+ori. 25-byte rows. */
#define D_801F2584 ((u_char *)0x801F2584)

/* DNG.BIN func_80093E9C materializes 0x801F267C with lui+ori. 383 u_shorts. */

/* DNG.BIN func_80093EFC materializes 0x800EAE4C with lui+ori. Past the DNG image
 * (data ends at 0x800A1F30); same 383-entry u_short table shape as D_801F267C. */

/* 0x800DC10C is outside ADV.BIN (.data ends 0x800BDE74) and SLUS_003.39 (image ends
 * 0x80057800, BSS size 0). Nearby 0x800DC00C is materialized with lui 0x800D / ori 0xC00C,
 * which is not a HI16/LO16 pair (that address would use lui 0x800E). */

/* 0x801F1BE8 is the same non-linked high-RAM region as D_801F537E. The id byte
 * checked by func_800B0F68 is at +0x22 (0x801F1C0A), reached with lui 0x801F / lbu,
 * and adv.relocs.txt has no HI16/LO16 for that access. */
#define D_801F1BE8 ((struct AdvEntry60 *)0x801F1BE8)

/* Fixed work RAM outside S2D.BIN's linked image. 0x80066954 materializes 0x800FC10C
 * with lui+ori, an integer constant, not a HI16/LO16 symbol. */
#define D_800FC10C ((RamUnk44 *)0x800FC10C)

/* Fixed work RAM outside S2D.BIN's linked image. func_80082568 materializes 0x8010B380
 * with lui+ori, an integer constant, not a HI16/LO16 symbol. */
#define D_8010B380 ((u_char *)0x8010B380)

/* Fixed non-linked RAM. DNG.BIN materializes these with lui+ori / lui+offset,
 * not linker relocations. 0x801F1C00 is a 0x60-byte slot array; 0x801F256C is 5 id bytes.
 * 0x800DC10C is outside DNG.BIN's linked image (data ends at 0x800A1F30). */
typedef struct DngPartySlot {
    /* 0x00 */ u_char unk_00[10];
    /* 0x0A */ u_char unk_0A;
    /* 0x0B */ u_char unk_0B[85];
} DngPartySlot;

#define D_801F256C ((u_char *)0x801F256C)
#define D_801F1C00 ((DngPartySlot *)0x801F1C00)
#define D_800DC10C ((RamUnk44 *)0x800DC10C)

/* 0x44-byte records at 0x800DD000, outside ADV.BIN (image ends 0x800BDE74).
 * func_8007BEF0 writes bytes +0x1B and +0x1C with lui+sb, not a linker reloc. */
typedef struct Unk800DD000 {
    /* 0x00 */ u_char pad_00[0x1B];
    /* 0x1B */ u_char unk_1B;
    /* 0x1C */ u_char unk_1C;
    /* 0x1D */ u_char pad_1D[0x27];
} Unk800DD000;

#define D_800DD000 ((Unk800DD000 *)0x800DD000)

/* Fixed non-linked high-RAM shorts. CASINO.BIN func_8006DFA4 loads 0x801F535C and
 * 0x801F537C with lhu and stores 0x801F5358 with sh (compile-time constants, not linker relocs). */
#define D_801F5358 ((short *)0x801F5358)
#define D_801F535C ((u_short *)0x801F535C)
#define D_801F537C ((short *)0x801F537C)

/* Fixed address outside ADV.BIN. The linked image ends at 0x800BDE74.
 * func_8008DEE8 loads it with lui+ori and no relocation. The OR keeps the low
 * half unsigned so CC1PSX emits ori rather than a sign-adjusted addiu. */
#define D_800EB380 ((u_char *)(0x800E0000 | 0xB380))
#define D_800EB590 ((u_short *)(0x800E0000 | 0xB590))
#define D_800EB5D0 ((u_int *)(0x800E0000 | 0xB5D0))

/* Fixed non-linked high-RAM values used by S2D.BIN. The OR form keeps
 * 0x801D8000 an unadjusted lui+ori constant. */
#define D_801D8000 (0x801D0000 | 0x8000)
#define D_801D8004 ((int *)0x801D8004)
#define D_801D8020 (*(int *)0x801D8020)
#define D_801D8024 (*(int *)0x801D8024)
#define D_801D8028 (*(int *)0x801D8028)
#define D_801D802C (*(int *)0x801D802C)
#define D_801D8064 (*(int *)0x801D8064)
#define D_801F535E (*(short *)0x801F535E)
#define D_801F5392 (*(short *)0x801F5392)
#define D_801F5394 (*(short *)0x801F5394)

/* Fixed non-linked high-RAM table. ADV.BIN loads 0x801F267C with lui+ori
 * (compile-time constant, not a HI/LO reloc). func_8008FF24 scans 0x17F halfwords. */
#define D_801F267C ((u_short *)0x801F267C)

/* Fixed buffer past ADV.BIN's linked image. Loaded with lui+ori, not a linker
 * reloc. func_8008FF84 scans 0x17F halfwords at this address. */
#define D_800EAE4C ((u_short *)0x800EAE4C)

/* DNG.BIN reuses the same fixed buffer as a byte list. */
#define D_800EAE4C_U8 ((u_char *)0x800EAE4C)

/* Fixed UV cells past DNG.BIN (data ends at 0x800A1F30). func_8008C9A0 writes
 * the header at 0x800E864C with lui/sb and 0x7C cells at 0x800E8654 with lui+ori.
 * No linker relocation. The OR form keeps 0x8654 an ori immediate. */
#define D_800E864C ((struct DngPair8 *)(0x800E0000 | 0x864C))
#define D_800E8654 ((struct DngPair8 *)(0x800E0000 | 0x8654))

/* Fixed short outside ADV.BIN. func_800710D4 stores 0xCD with lui 0x800F / sh -0x738
 * and no relocation. */
#define D_800EF8C8 (*(short *)0x800EF8C8)

/* Fixed non-linked work RAM used by ADV.BIN; all are compile-time constants. */
#define D_801F2A88 (*(u_short *)0x801F2A88)
#define D_801F2A8C (*(u_short *)0x801F2A8C)
#define D_801F2A90 (*(u_short *)0x801F2A90)
#define D_801F2A94 (*(u_short *)0x801F2A94)
#define D_801F2A98 (*(u_short *)0x801F2A98)
#define D_801F2A9C (*(u_short *)0x801F2A9C)
#define D_801F2AA0 (*(u_short *)0x801F2AA0)
#define D_801F2AA4 (*(u_short *)0x801F2AA4)
#define D_801F2AA8 (*(u_short *)0x801F2AA8)
#define D_801F2AAC (*(u_short *)0x801F2AAC)
#define D_801F2AB0 (*(u_short *)0x801F2AB0)
#define D_801F2AB4 (*(u_short *)0x801F2AB4)
#define D_801F2AB8 (*(u_short *)0x801F2AB8)
#define D_801F2ABC (*(u_short *)0x801F2ABC)
#define D_801F2AC0 (*(u_short *)0x801F2AC0)
/* Byte flag. func_8008CC74 loads 0x801F2AC7 with lui 0x801F / lbu 0x2AC7. No reloc. */
#define D_801F2AC7 (*(u_char *)0x801F2AC7)
/* Fixed non-linked byte grid. func_80098150 addresses 0x801F2B38 with lui+lbu. */
#define D_80118000 0x80118000
#define D_80118000_TIMS ((u_char *)0x80118000)
#define D_800C0000 ((u_char *)0x800C0000)
#define D_800D6000 0x800D6000
#define D_800D9000 0x800D9000

/* Work object. The base is lui 0x800D / ori 0xCD00. The halfwords at +0x24..+0x2A
 * are stored through their own %hi/%lo constants. */
typedef struct AdvDcd00 {
    /* 0x00 */ u_char unk_00[0x24];
    /* 0x24 */ u_short unk_24;
    /* 0x26 */ u_short unk_26;
    /* 0x28 */ u_short unk_28;
    /* 0x2A */ u_short unk_2A;
} AdvDcd00;
#define D_800DCD00 ((AdvDcd00 *)(0x800D0000 | 0xCD00))
#define D_800DCD24 (*(u_short *)0x800DCD24)
#define D_800DCD26 (*(u_short *)0x800DCD26)
#define D_800DCD28 (*(u_short *)0x800DCD28)
#define D_800DCD2A (*(u_short *)0x800DCD2A)
#define D_80118020 ((int *)0x80118020)
#define D_80130000 ((u_char *)0x80130000)
/* Fixed non-linked words. CASINO.BIN func_80067588 stores them with lui+sw. */
#define D_801F29B0 (*(u_int *)0x801F29B0)
#define D_801F29B4 (*(u_int *)0x801F29B4)
/* ADV.BIN walks this same buffer as 0xFF-terminated halfwords. */
#define D_80130000_U16 ((u_short *)0x80130000)
#define D_801F29B8 (*(u_short *)0x801F29B8)
#define D_801F29BC ((u_char *)0x801F29BC)
#define D_801F29C0 ((u_char *)0x801F29C0)
#define D_801F29C4 (*(u_char *)0x801F29C4)
#define D_800E1E4C (*(int *)0x800E1E4C)
/* Fixed non-linked bytes and halfword. ADV func_8009699C reads 0x80100066 with lui+lbu. */
#define D_80100066 (*(u_char *)0x80100066)
#define D_80100068 (*(u_short *)0x80100068)
#define D_8010006A (*(u_char *)0x8010006A)
#define D_8010006B (*(u_char *)0x8010006B)
/* Fixed non-linked high-RAM. S2D func_800877C0 reads these with lui+lbu/lhu. */
/* Fixed non-linked word table. ADV func_800AF8D4 indexes 0x801000F0 via lui+lw. */
#define D_801000F0 ((int *)0x801000F0)
#define D_80101E4C (*(int *)0x80101E4C)
/* Fixed non-linked S2D work RAM. func_800677EC uses lui+sh/sw, no reloc. */
#define D_80101E50 (*(short *)0x80101E50)
#define D_80101E52 (*(short *)0x80101E52)
#define D_80101E54 (*(short *)0x80101E54)
#define D_80101E56 (*(short *)0x80101E56)
#define D_80101E58 (*(void **)0x80101E58)
#define D_8010224C ((void *)0x8010224C)
#define D_800E1E50 (*(short *)0x800E1E50)
#define D_800E1E52 (*(short *)0x800E1E52)
#define D_800E1E54 (*(short *)0x800E1E54)
#define D_800E1E56 (*(short *)0x800E1E56)
#define D_800E1E58 (*(void **)0x800E1E58)
#define D_800E224C ((void *)0x800E224C)

/* Fixed RAM outside DNG.BIN's linked image. */
#define D_80180020 ((int *)0x80180020)
#define D_801F535C_S16 ((short *)0x801F535C)

/* Fixed non-linked high-RAM bitmap table. NAME.BIN func_800681A8 builds
 * 0x801E001F + (id & 0xFFFF) * 32 with lui+ori (compile-time constant, not a
 * linker reloc). DNG func_80071680 starts one byte earlier and steps by -2. */
#define D_801E001E ((u_char *)0x801E001E)
#define D_801E001F ((u_char *)0x801E001F)

/* Fixed non-linked NAME.BIN work buffer and copy source. */
#define D_801F29A0 ((u_char *)0x801F29A0)
/* Fixed non-linked high-RAM bytes. ADV.BIN func_80095FBC reads them with lui+lbu. */
#define D_801F29A8 (*(u_char *)0x801F29A8)
#define D_801F29A9 (*(u_char *)0x801F29A9)
/* Fixed non-linked high-RAM bytes. S2D func_80080DF0 reads them with lui+lbu. */
#define D_801F1C0B ((u_char *)0x801F1C0B)

/* Fixed non-linked END work RAM and staging buffers. */
#define D_80180000 ((u_char *)0x80180000)
#define D_80180004 ((void *)0x80180004)
#define D_801C0004 ((void *)0x801C0004)
#define D_80140004 ((void *)0x80140004)
#define D_801D0000 ((u_char *)0x801D0000)
#define D_801D0004 ((void *)0x801D0004)
/* Fixed non-linked bytes and halfwords. ADV func_8009699C reads them with lui+lbu/lhu. */
#define D_801F15A4 (*(u_char *)0x801F15A4)
#define D_801F15A6 (*(u_char *)0x801F15A6)
#define D_801F15A7 (*(u_char *)0x801F15A7)
#define D_801F15BE (*(u_short *)0x801F15BE)
#define D_801F15C0 (*(u_short *)0x801F15C0)
/* DNG func_8009719C reads these with lui+lbu/lhu. Not linker relocs. */
/* Fixed non-linked high-RAM. S2D func_800877C0 reads these with lui+lbu/lhu. */
#define D_801F15C2 (*(u_short *)0x801F15C2)
#define D_801F15C4 (*(int *)0x801F15C4)
/* DNG func_8009719C reads 0x80100066..0x8010006B with lui+lbu/lhu. Not linker relocs. */
#define D_80100066 (*(u_char *)0x80100066)
#define D_80100068 (*(u_short *)0x80100068)
#define D_8010006A (*(u_char *)0x8010006A)
#define D_8010006B (*(u_char *)0x8010006B)
#define D_801F29CD (*(u_char *)0x801F29CD)
#define D_801F29CE (*(u_char *)0x801F29CE)
#define D_801F29EC (*(u_char *)0x801F29EC)
#define D_801F29F5 (*(u_char *)0x801F29F5)
#define D_801F2AC8 (*(u_char *)0x801F2AC8)
#define D_801F2AC9 (*(u_char *)0x801F2AC9)
#define D_801F2ACA (*(u_char *)0x801F2ACA)
#define D_801F2ACB (*(u_char *)0x801F2ACB)
#define D_801F2AEB (*(u_char *)0x801F2AEB)

/* Fixed non-linked image data in the low-memory mirror. CASINO.BIN materializes
 * these as lui/ori constants, not linker relocs. */
#define D_001266B0 ((u_long *)0x001266B0)
#define D_001268F0 ((u_long *)0x001268F0)
#define D_00126B30 ((u_long *)0x00126B30)
#define D_00126D70 ((u_long *)0x00126D70)
#define D_00126FB0 ((u_long *)0x00126FB0)
#define D_001271F0 ((u_long *)0x001271F0)
#define D_00127690 ((u_long *)0x00127690)
#define D_001278D0 ((u_long *)0x001278D0)
#define D_00127DF0 ((u_long *)0x00127DF0)
#define D_0012F6CC ((u_long *)0x0012F6CC)
#define D_00138ED0 ((u_long *)0x00138ED0)
#define D_001390D4 ((u_long *)0x001390D4)
#define D_00139194 ((u_long *)0x00139194)
#define D_00139274 ((u_long *)0x00139274)
#define D_00139334 ((u_long *)0x00139334)
#define D_001393F4 ((u_long *)0x001393F4)
#define D_001394B4 ((u_long *)0x001394B4)
#define D_00139574 ((u_long *)0x00139574)
#define D_0013A528 ((u_long *)0x0013A528)
#define D_0013B9FC ((u_long *)0x0013B9FC)
#define D_0013BCBC ((u_long *)0x0013BCBC)
#define D_0013CBFC ((u_long *)0x0013CBFC)
#define D_0013CF3C ((u_long *)0x0013CF3C)
#define D_0013D9EC ((u_long *)0x0013D9EC)
#define D_0013E1D4 ((u_long *)0x0013E1D4)
#define D_0013E910 ((u_long *)0x0013E910)
#define D_0013F150 ((u_long *)0x0013F150)
#define D_00140390 ((u_long *)0x00140390)
#define D_0014057C ((u_long *)0x0014057C)
#define D_001408B0 ((u_long *)0x001408B0)
#define D_00140DD0 ((u_long *)0x00140DD0)
#define D_001425B4 ((u_long *)0x001425B4)
#define D_0014270C ((u_long *)0x0014270C)
#define D_00142C6C ((u_long *)0x00142C6C)
#define D_0014312C ((u_long *)0x0014312C)
#define D_00143B10 ((u_long *)0x00143B10)
#define D_00143E70 ((u_long *)0x00143E70)
#define D_00143FD0 ((u_long *)0x00143FD0)
#define D_00144130 ((u_long *)0x00144130)
#define D_00144174 ((u_long *)0x00144174)
#define D_00144290 ((u_long *)0x00144290)
#define D_001443F0 ((u_long *)0x001443F0)
#define D_00144550 ((u_long *)0x00144550)
#define D_001446B0 ((u_long *)0x001446B0)
#define D_00144810 ((u_long *)0x00144810)
#define D_00144D50 ((u_long *)0x00144D50)
#define D_00145BD0 ((u_long *)0x00145BD0)
#define D_00145E6C ((u_long *)0x00145E6C)
#define D_00145F2C ((u_long *)0x00145F2C)
#define D_00145F30 ((u_long *)0x00145F30)
#define D_00145FEC ((u_long *)0x00145FEC)
#define D_00145FF0 ((u_long *)0x00145FF0)
#define D_001460B0 ((u_long *)0x001460B0)
#define D_00146170 ((u_long *)0x00146170)
#define D_00146230 ((u_long *)0x00146230)
#define D_001462F0 ((u_long *)0x001462F0)
#define D_001463B0 ((u_long *)0x001463B0)
#define D_00146470 ((u_long *)0x00146470)
#define D_00146530 ((u_long *)0x00146530)
#define D_00146770 ((u_long *)0x00146770)
#define D_00146C90 ((u_long *)0x00146C90)
#define D_001471AC ((u_long *)0x001471AC)
#define D_00147888 ((u_long *)0x00147888)
#define D_00148974 ((u_long *)0x00148974)
#define D_0014A414 ((u_long *)0x0014A414)
#define D_0014ADEC ((u_long *)0x0014ADEC)
#define D_0014B9BC ((u_long *)0x0014B9BC)
#define D_0014BC68 ((u_long *)0x0014BC68)
#define D_0014C20C ((u_long *)0x0014C20C)
#define D_0014DF08 ((u_long *)0x0014DF08)
#define D_0014E64C ((u_long *)0x0014E64C)
#define D_00150AAC ((u_long *)0x00150AAC)
#define D_00150FEC ((u_long *)0x00150FEC)
#define D_00151B8C ((u_long *)0x00151B8C)
#define D_00159634 ((u_long *)0x00159634)
#define D_0015D128 ((u_long *)0x0015D128)
#define D_00160228 ((u_long *)0x00160228)
#define D_00160E74 ((u_long *)0x00160E74)
#define D_00167A68 ((u_long *)0x00167A68)
#define D_0016A048 ((u_long *)0x0016A048)
#define D_0016A108 ((u_long *)0x0016A108)
#define D_0016A1E8 ((u_long *)0x0016A1E8)
#define D_0016A2A8 ((u_long *)0x0016A2A8)
#define D_0016A368 ((u_long *)0x0016A368)
#define D_0016A428 ((u_long *)0x0016A428)

/* Child executable stack top passed to Exec() in SLUS_003.39. */
#define RAM_EXEC_STACK_ADDR 0x801FBFF0

/* Fixed non-linked 32-byte records. S2D func_800857F8 materializes 0x80220000
 * with lui and no relocation, then reads the byte string at offset 8. */
#define D_80220000 ((u_char(*)[0x20])0x80220000)

/* Fixed buffers past ADV.BIN. func_8008A35C materializes these with lui+ori or
 * lui+offset and no linker reloc. */
#define D_801F5360 (*(short *)0x801F5360)
#define D_801F1BA0 ((u_short *)0x801F1BA0)
#define D_800DC54C ((RamUnk44 *)0x800DC54C)
#define D_800DC590 ((RamUnk44 *)0x800DC590)
#define D_800DC5D4 ((RamUnk44 *)0x800DC5D4)
#define D_800F4000 ((u_char *)0x800F4000)
#define D_800F4008 ((u_long *)0x800F4008)
#define D_80120000 ((int *)0x80120000)
#define D_801000A0 (*(void **)0x801000A0)
#define D_801000A8 (*(void **)0x801000A8)
#define D_801000B0 (*(void **)0x801000B0)
#define D_801000B4 (*(void **)0x801000B4)
#define D_801000B8 (*(void **)0x801000B8)
#define D_801000BC (*(void **)0x801000BC)
#define D_801000C0 (*(void **)0x801000C0)
#define D_801000C4 (*(void **)0x801000C4)
#define D_801000C8 (*(void **)0x801000C8)
#define D_801000CC (*(void **)0x801000CC)
#define D_801000D0 (*(void **)0x801000D0)
#define D_801000D4 (*(void **)0x801000D4)
#define D_801000D8 (*(void **)0x801000D8)
#define D_801000E8 (*(void **)0x801000E8)
#define D_801000EC (*(void **)0x801000EC)

#endif /* INCLUDE_RAM_H */
