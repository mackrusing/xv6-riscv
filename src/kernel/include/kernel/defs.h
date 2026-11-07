#ifndef KERNEL_DEFS_H
#define KERNEL_DEFS_H

#include <abi/types.h>
#include <kernel/riscv.h>

// clang-format off
struct buf;
struct context;

// swtch.S
void            swtch(struct context*, struct context*);

// plic.c
void            plicinit(void);
void            plicinithart(void);
int             plic_claim(void);
void            plic_complete(int);

// virtio_disk.c
void            virtio_disk_init(void);
void            virtio_disk_rw(struct buf *, int);
void            virtio_disk_intr(void);

// number of elements in fixed-size array
#define NELEM(x) (sizeof(x) / sizeof((x)[0]))

#endif // KERNEL_DEFS_H
