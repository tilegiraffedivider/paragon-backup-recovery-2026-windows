#ifndef PL_VERSION_H
#define PL_VERSION_H

#include <stdint.h>
#include <stddef.h>

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
