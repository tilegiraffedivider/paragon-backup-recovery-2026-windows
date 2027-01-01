#ifndef PL_CONFIG_H
#define PL_CONFIG_H

#include <stdint.h>
#include <stddef.h>

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
