#ifndef KERNEL_TRAP_H
#define KERNEL_TRAP_H

#include <abi/types.h>

struct spinlock;

extern uint ticks;
void trapinit(void);
void trapinithart(void);
extern struct spinlock tickslock;
void prepare_return(void);

#endif // KERNEL_TRAP_H
