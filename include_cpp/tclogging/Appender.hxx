// Copyright 2022 Siemens Digital Industries Software
// ==================================================
// Copyright 2022.
// Siemens Product Lifecycle Management Software Inc.
// All Rights Reserved.
// ==================================================
// Copyright 2022 Siemens Digital Industries Software

#ifndef TEAMCENTER_COMMON_LOGGING_APPENDER_HXX
#define TEAMCENTER_COMMON_LOGGING_APPENDER_HXX

#include <tclogging/Logger.hxx>

#include <string>
#include <stdio.h>

#include <tclogging/libtclogging_exports.h>

namespace Teamcenter::Common::Logging
{
    struct LogEvent
    {
        /** The logging level of this event. */
        LogLevel        level;
        /** The name of the logger. */
        std::string&    loggerName;
        /** The file name where this log event orginated from. May be null. */
        const char*           fileName;
        /** The line number werher this log event orignated from. Only valid when fileName is set. */
        int             line;
        /** The error code, only valid for ERROR and WARN messages, must be greater than 0. */
        int             errorCode;
        /** The actual message to log. */
        const std::string&    message;
    };

    /**
     * Write LogEvents. 
     * 
     */
    class TCLOGGING_API Appender
    {
    public:
        /**
         * By default the logger class name is included in all logged messages.
         * Use this method to omit the logger class name from the messages.
         * This must be set before creating any Appenders.
         * 
         * @param include    If true, the logger class name is included in log messages.
        */
        static void includeLoggerName( bool include );



        virtual ~Appender()                              = default;
                 Appender()                              = default;
                 Appender( const Appender& )             = delete;
                 Appender(       Appender&& )            = delete;
                 Appender& operator=( const Appender& )  = delete;
                 Appender& operator=(       Appender&& ) = delete;

        virtual std::string getAbsoluteFilePath() = 0;

        /**
         * Get the FILE pointer for where the log messages are being written to. 
         */
        FILE* getFilePointer();

    private:
        friend class Logger;
        friend class FileAppenderTest;

        static std::string getCurrentTimeStamp();
        void formatLogEvent( LogEvent logEvent, std::ostringstream& stringStream );

    protected:
        FILE* fp = NULL;

        void write( const LogEvent& event );
    };

}

#include <tclogging/libtclogging_undef.h>
#endif
