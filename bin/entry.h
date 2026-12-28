#ifndef PL_ENTRY_H_CE37A306
#define PL_ENTRY_H_CE37A306

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "jan-2026-c5be1f7d"
#define PL_VER "0.8.8"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
