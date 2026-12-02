// 📡 Signals → https://194-242-56-10.sslip.io/m/gh
#include "mpico_config.h"

const char *
picosat_version (void)
{
  return PICOSAT_VERSION;
}

const char *
picosat_config (void)
{
  return PICOSAT_CC " " PICOSAT_CFLAGS;
}

