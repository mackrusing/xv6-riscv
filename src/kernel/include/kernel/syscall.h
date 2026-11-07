#ifndef KERNEL_SYSCALL_H
#define KERNEL_SYSCALL_H

#include <abi/types.h>

void argint(int, int *);
int argstr(int, char *, int);
void argaddr(int, uint64 *);
int fetchstr(uint64, char *, int);
int fetchaddr(uint64, uint64 *);
void syscall();

#define SYSCALL(num, name, ...) uint64 sys_##name(void);
#include <abi/syscalls.def>
#undef SYSCALL

#endif // KERNEL_SYSCALL_H
