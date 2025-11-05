#ifndef _LOG4CXX_INC_H_
#define _LOG4CXX_INC_H_

#include <string>
#include <locale>

// log4cxx
#include <log4cxx/logger.h>
#include <log4cxx/basicconfigurator.h>
#include <log4cxx/propertyconfigurator.h>

// for class name
#include <log4cxx/spi/location/locationinfo.h>
#include <tchar.h>

// for boost format
// No needed spinlock_pool.hpp, because of C3211, reference to shared_ptr.hpp line 36
#define BOOST_SP_NO_ATOMIC_ACCESS
#include <boost/format.hpp>

using namespace boost;

using namespace std;
using namespace log4cxx;
//LoggerPtr logger(Logger::getRootLogger()); 

#define PURE_LIS_MESSAGE		"LISMessage"

void InitLog(const char *conf_file);

/**
* @brief The following macro is used easily.
*
* We used Predefined Macros like this,
* #define LOG_DEBUG(tag, msg) \
* {\
* LoggerPtr logger_(Logger::getLogger(tag)); \
* stringstream temp_; \
* temp_<<msg<<"("<<__FILE__<<":"<<__LINE__<<")"; \
* LOG4CXX_DEBUG(logger_, temp_.str()); \
* }
*
* Using properties config file maybe better,
* log4j.appender.R.layout.ConversionPattern==%d [%c]-[%p] (%F:%L) %m%n 
*
* How To:
* LOG_INFO(LOG4CXX_LOCATION.getClassName(), "logging...");
* Format output:
* 1).ATL CString style:
* int a = 100;
* double f = 89.99983;
* LOG_DEBUG(LOG4CXX_LOCATION.getClassName(), boost::format("%s %s %d %f %.2f") % "para1" % "para2" % a % f % f);
*
* 2).C# style:
* LOG_DEBUG(LOG4CXX_LOCATION.getClassName(), boost::format("%1% %2%") % "para1" % "para2");
*
*/

#if !defined (LOG_TRACE)
#define LOG_TRACE(tag, msg) \
  do { \
	LoggerPtr logger_(Logger::getLogger(tag)); \
	std::stringstream temp_; \
	::setlocale(LC_ALL, "C"); \
	temp_<<msg; \
	LOG4CXX_TRACE(logger_, temp_.str()); \
	::setlocale(LC_ALL, ""); \
  } while (0)
#endif

#if !defined(LOG_DEBUG)
#define LOG_DEBUG(tag, msg) \
  do { \
	LoggerPtr logger_(Logger::getLogger(tag)); \
	std::stringstream temp_; \
	::setlocale(LC_ALL, "C"); \
	temp_<<msg; \
	LOG4CXX_DEBUG(logger_, temp_.str()); \
	::setlocale(LC_ALL, ""); \
  } while (0)
#endif

#if !defined(LOG_INFO)
#define LOG_INFO(tag, msg) \
  do { \
	LoggerPtr logger_(Logger::getLogger(tag)); \
	std::stringstream temp_; \
	::setlocale(LC_ALL, "C"); \
	temp_<<msg; \
	LOG4CXX_INFO(logger_, temp_.str()); \
	::setlocale(LC_ALL, ""); \
  } while (0)
#endif

#if !defined(LOG_WARN)
#define LOG_WARN(tag, msg) \
  do { \
	LoggerPtr logger_(Logger::getLogger(tag)); \
	std::stringstream temp_; \
	::setlocale(LC_ALL, "C"); \
	temp_<<msg; \
	LOG4CXX_WARN(logger_, temp_.str()); \
	::setlocale(LC_ALL, ""); \
  } while (0)
#endif

#if !defined(LOG_ERROR)
#define LOG_ERROR(tag, msg) \
  do { \
	LoggerPtr logger_(Logger::getLogger(tag)); \
	std::stringstream temp_; \
	::setlocale(LC_ALL, "C"); \
	temp_<<msg; \
	LOG4CXX_ERROR(logger_, temp_.str()); \
	::setlocale(LC_ALL, ""); \
  } while (0)
#endif

#if !defined(LOG_FATAL)
#define LOG_FATAL(tag, msg) \
  do { \
	LoggerPtr logger_(Logger::getLogger(tag)); \
	std::stringstream temp_; \
	::setlocale(LC_ALL, "C"); \
	temp_<<msg; \
	LOG4CXX_FATAL(logger_, temp_.str()); \
	::setlocale(LC_ALL, ""); \
  } while (0)
#endif

#endif
