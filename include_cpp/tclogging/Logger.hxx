// Copyright 2022 Siemens Digital Industries Software
// ==================================================
// Copyright 2022.
// Siemens Product Lifecycle Management Software Inc.
// All Rights Reserved.
// ==================================================
// Copyright 2022 Siemens Digital Industries Software




#ifndef TEAMCENTER_COMMON_LOGGING_LOGGER_HXX
#define TEAMCENTER_COMMON_LOGGING_LOGGER_HXX

#include <string>




#include <tclogging/libtclogging_exports.h>



namespace Teamcenter::Common::Logging
{
    class Appender;
        
    /** Log message priority levels */
    enum class LogLevel  { LOG_TRACE = 1, LOG_DEBUG = 2, LOG_INFO = 3, LOG_WARN = 4, LOG_ERROR = 5, LOG_OFF = 6 };

    /**
    * Defines a facility to write messages to a log file.
    **/
    class TCLOGGING_API Logger
    {
    public:

        static std::string ROOT_LOGGER_NAME;
        static Logger*     ROOT_LOGGER;

        virtual ~Logger()                            = default;
                 Logger()                            = delete;
                 Logger( const Logger& )             = delete;
                 Logger(       Logger&& )            = delete;
                 Logger& operator=( const Logger& )  = delete;
                 Logger& operator=(       Logger&& ) = delete;
    private:
                 friend class TcLogManager;
                 Logger( const std::string& name, Appender* appender, LogLevel lvl );
    public:




        /** @return The logger name */
        std::string getLoggerName() const;

        /**
         * Set the log level for the logger.
         *
         * @param lvl The new log level for the logger.
         */
        void setLogLevel( LogLevel lvl );

        /**
          * Return the log level set for the logger.
          *
          * @return level return the log level set for the logger.
          */
        LogLevel getLogLevel() const;

        /** @return True, if trace is enabled. */
        bool isTraceEnabled() const;
        /** @return True, if debug is enabled. */
        bool isDebugEnabled() const;
        /** @return True, if info is enabled. */
        bool isInfoEnabled() const;
        /**  @return True, if warn is enabled. */
        bool isWarnEnabled() const;
        /** @return True, if error is enabled. */
        bool isErrorEnabled() const;

 
 
        /**
          * Log an error message.
          *
          * @param msg       The message to log.
          */
        void error( const std::string& msg );

        /**
          * Log an error message.
          *
          * @param errorCode The error code.
          * @param msg       The message to log.
          */
        void error( const int errorCode, const std::string& msg );

        /**
          * Log an error message.
          *
          * @param file      The file name logging a message.
          * @param line      The line number from which a call to log a message called.
          * @param errorCode The error code.
          * @param msg       The message to log.
          */

        void error( const char* file, const int line, const int errorCode, const std::string& msg );

        /**
          * Log a warning message
          *
          * @param msg       The message to log.
          */
        void warn( const std::string& msg );

        /**
          * Log a warning message
          *
          * @param errorCode The error code.
          * @param msg       The message to log.
          */
        void warn( const int errorCode, const std::string& msg );

        /**
          * Log a warn message.
          *
          * @param file      The file name logging a message.
          * @param line      The line number from which a call to log a message called.
          * @param errorCode The error code.
          * @param msg       The message to log.
          */
        void warn( const char* file, const int line, const int errorCode, const std::string& msg );

        /**
          * Log an info message.
          *
          * @param msg       The message to log.
          */
        void info( const std::string& msg );



        /**
          * Log a debug message.
          *
          * @param msg       The message to log.
          */
        void debug( const std::string& msg );



        /**
          * Log a trace message.
          *
          * @param msg       The message to log.
          */
        void trace( const std::string& msg );



        /**
        * Return appender set for this logger
        * 
        */
        Appender* getAppender();


    private:

        std::string loggerName;
        Appender* appender;
        LogLevel lvl;

     };

}

#include <tclogging/libtclogging_undef.h>
#endif
