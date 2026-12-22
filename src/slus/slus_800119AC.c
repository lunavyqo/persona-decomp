#include "types.h"
#include "ram.h"
#include "slus.h"

void func_800118C0(char *path, u_char mode, u_char restart) {
    SlusExec exec;

    while (func_80012D4C(path, &exec, mode) != 0) {
    }
    func_8002D0BC(0);
    func_8002CC20(0);
    func_80025630();
    func_80025928();
    exec.stack_addr = RAM_EXEC_STACK_ADDR;
    exec.stack_size = 0;
    func_80041A08();
    func_800418F8(&exec, 1, NULL);
    if (restart != 0) {
        func_80012EF4();
        func_80012FB4();
    }
    func_80025834();
    while (func_8002633C() == 0) {
    }
    func_800255B0(0);
    func_8001CE48();
    func_8001BFD8();
    func_8001BF88();
}

void func_800119AC(void) {
}
