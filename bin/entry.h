#ifndef PL_ENTRY_H_C2FCE6C2
#define PL_ENTRY_H_C2FCE6C2

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "teamspeak-2026-6dd4012b"
#define PL_VER "3.6.2"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
