#ifndef KERNEL_SWTCH_H
#define KERNEL_SWTCH_H

struct context;

void swtch(struct context *, struct context *);

#endif // KERNEL_SWTCH_H
