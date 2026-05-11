// Copyright 2022 Siemens Digital Industries Software
// ==================================================
// Copyright 2022.
// Siemens Product Lifecycle Management Software Inc.
// All Rights Reserved.
// ==================================================
// Copyright 2022 Siemens Digital Industries Software

#ifndef TEAMCENTER_COMMON_LOGGING_TCLOGMANAGER_HXX
#define TEAMCENTER_COMMON_LOGGING_TCLOGMANAGER_HXX

#include <tclogging/Appender.hxx>
#include <tclogging/Logger.hxx>

#include <string>
#include <vector>

#include <tclogging/libtclogging_exports.h>
namespace Teamcenter{ namespace Soa { namespace Client { class Logger; }}}
    
namespace Teamcenter::Common::Logging
{

    /**
     * The anchor point for the logging system. 
     * The most common usage of this class is to obtain a named Logger (TcLogManager::getLogger( loggerName )).
     */
    class TCLOGGING_API TcLogManager
    {
    public:

        /**
         * Get the named Logger.
         * If a Logger does not exist for the given name, a copy of the Logger for the nearest parent is returned.
         * If no Loggers have been explictly defined, the default Root Logger(which has the LogLevel set to OFF and does not have an Appender) is used.
         * 
         * @param name  The name of the Logger.
         * 
         * @return The Logger for the given name.
         */
        static Logger* getLogger( const std::string& name );

        /**
         * Add or update a Logger for the given name.
         * Logger names are typically a fully qualified class name (Teamcenter.Foo.MyClass), but may be any 
         * string of alpha-numeric, '.', or':' characters.
         * The names are hieractical in that if a Logger is defined for 'Teamcenter.Foo', any child name
         * 'Teamcenter.Foo.ThisClass' or 'Teamcenter.Foo.ThatClass' will inherit the parent Logger.
         * There can only be one Logger for a given name (a Logger cannot have multiple Appenders, or multiple LogLevels),
         * if  a Logger already exists for the given name, it will be updatd with the new information.
         * 
         * @param name      The name of the Logger.
         * @param appender  The Appender for the Logger (where the log mesages will be written to). This may be NULL.
         * @param level     The minimum log level to write messages.
         * 
         */
        static void addLogger( const std::string& name, Appender* appender, LogLevel level );



        virtual ~TcLogManager()                                  = default;
                 TcLogManager()                                  = delete;
                 TcLogManager( const TcLogManager& )             = delete;
                 TcLogManager(       TcLogManager&& )            = delete;
                 TcLogManager& operator=( const TcLogManager& )  = delete;
                 TcLogManager& operator=(       TcLogManager&& ) = delete;

    private:
        friend class Teamcenter::Soa::Client::Logger;

        static std::vector<std::string> getSubString( std::string inputStr );
        static Logger* getParent( std::string loggerName );
        static void updateChildLoggers( const std::string& name, Appender* appender, LogLevel level );

        /**
         * Remove all Loggers from the system.
         * Each Logger will be deleted, any pointers (from getLogger) become invalid.
         */
        static void clearLoggers();
    };

}

#include <tclogging/libtclogging_undef.h>
#endif
