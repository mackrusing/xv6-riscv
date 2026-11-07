#ifndef KERNEL_DEFS_H
#define KERNEL_DEFS_H

#include <abi/types.h>
#include <kernel/riscv.h>

// clang-format off
struct context;

// swtch.S
void            swtch(struct context*, struct context*);

// number of elements in fixed-size array
#define NELEM(x) (sizeof(x) / sizeof((x)[0]))

#endif // KERNEL_DEFS_H
