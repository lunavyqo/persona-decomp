#include "types.h"
#include "casino.h"

void func_8006A604(CasinoGlyphLine *arg0) {
    int index;
    short *glyphs;
    CasinoCardData *table;
    int glyph;
    u_short clut;

    index = arg0->unk_02;
    glyphs = (short *)arg0->unk_14;
    if (index < arg0->unk_02 + arg0->unk_04) {
        do {
            glyph = *glyphs;
            table = (CasinoCardData *)arg0->unk_0C;
            clut = table[glyph].unk_0A;
            func_8006B130(table[glyph].unk_00, table[glyph].unk_02, table[glyph].unk_04,
                          table[glyph].unk_06, table[glyph].unk_08, clut, index);
            glyphs++;
            index++;
        } while (index < arg0->unk_02 + arg0->unk_04);
    }
}
