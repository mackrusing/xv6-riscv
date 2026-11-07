#ifndef KERNEL_PLIC_H
#define KERNEL_PLIC_H

void plicinit(void);
void plicinithart(void);
int plic_claim(void);
void plic_complete(int);

#endif // KERNEL_PLIC_H
