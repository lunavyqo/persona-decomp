#include "types.h"
#include "name.h"

int func_800680AC(u_char arg0) {
    int index;
    int result;
    u_long value;

    index = arg0;
    func_80067F64(index, D_80068400[index].unk_08, D_80068400[index].unk_09,
                  D_80068400[index].unk_0A, D_80068400[index].unk_0B,
                  D_80068400[index].unk_0C, D_80068400[index].unk_0E,
                  D_80068400[index].unk_10, D_80068400[index].unk_12);
    result = index * 18;
    value = D_80068400[index].unk_00;
    D_8007A7DC[index].unk_04 = value;
    value = D_80068400[index].unk_04;
    D_8007A7DC[index].unk_06 = value;
    return result * 2;
}
