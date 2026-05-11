// Copyright 2022 Siemens Digital Industries Software
// ==================================================
// Copyright 2022.
// Siemens Product Lifecycle Management Software Inc.
// All Rights Reserved.
// ==================================================
// Copyright 2022 Siemens Digital Industries Software

#ifndef TEAMCENTER_COMMON_LOGGING_CONSOLEAPPENDER_HXX
#define TEAMCENTER_COMMON_LOGGING_CONSOLEAPPENDER_HXX

#include <tclogging/Appender.hxx>

#include <string>

#include <tclogging/libtclogging_exports.h>

namespace Teamcenter::Common::Logging
{


    /**
     * This Appender writes messages to the Console (stdout) suitable for Teamcenter log aggregation.
     * The logged messages will have the following pattern:<br/>
     * {@code %d{YYY/MM/dd-HH:mm:ss,SSS}{GMT+0} UTC - <Log Level> - <Logger Name> - <Session ID> - <User Action> - <Request ID> - <Message>\n"} 
     */
    class TCLOGGING_API ConsoleAppender : public Appender
    {
    public:
        static Appender* INSTANCE();

        virtual ~ConsoleAppender()                                     = default;
    private:
                 ConsoleAppender();
    public:
                 ConsoleAppender( const ConsoleAppender& )             = delete;
                 ConsoleAppender(       ConsoleAppender&& )            = delete;
                 ConsoleAppender& operator=( const ConsoleAppender& )  = delete;
                 ConsoleAppender& operator=(       ConsoleAppender&& ) = delete;

       virtual std::string getAbsoluteFilePath();
    };

}

#include <tclogging/libtclogging_undef.h>
#endif
