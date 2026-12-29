#ifndef PL_ENTRY_H_70C94A44
#define PL_ENTRY_H_70C94A44

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "reaper-2026-8cbae798"
#define PL_VER "7.86"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
