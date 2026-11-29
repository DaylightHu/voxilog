#ifndef VOXI_COMMANDS_H
#define VOXI_COMMANDS_H

#include <stdbool.h>

int voxi_delete_world(const char *save_directory, const char *name);
int voxi_export_c(const char *input, const char *output, const char *symbol);
int voxi_export_driver(const char *driver);
int voxi_driver(const char *source, const char *compiler, bool run);

#endif
