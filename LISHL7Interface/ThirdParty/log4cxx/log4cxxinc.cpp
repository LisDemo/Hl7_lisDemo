#include "log4cxxinc.h"

void InitLog(const char *conf_file)
{
	PropertyConfigurator::configure(conf_file);
}