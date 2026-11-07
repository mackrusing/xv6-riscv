#ifndef USER_USYS_H
#define USER_USYS_H

struct stat;

// system call stubs (usys.S), generated from abi/syscalls.def
#define SYSCALL(num, name, stub, ret, params) ret stub params;
#include <abi/syscalls.def>
#undef SYSCALL

int exit(int) __attribute__((noreturn));

#endif // USER_USYS_H
