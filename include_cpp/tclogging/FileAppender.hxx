// Copyright 2022 Siemens Digital Industries Software
// ==================================================
// Copyright 2022.
// Siemens Product Lifecycle Management Software Inc.
// All Rights Reserved.
// ==================================================
// Copyright 2022 Siemens Digital Industries Software

#ifndef TEAMCENTER_COMMON_LOGGING_FILEAPPENDER_HXX
#define TEAMCENTER_COMMON_LOGGING_FILEAPPENDER_HXX

#include <tclogging/Appender.hxx>

#include <string>
#include <fstream>

#include <sys/stat.h>
#include <time.h>
#include <sstream>
#include <iostream>
#include <regex>
#include <vector>
#include <cstdio>

#ifdef _WIN32
#include <windows.h>
#else
#include <dirent.h>
#endif

#include <tclogging/libtclogging_exports.h>

namespace Teamcenter::Common::Logging
{


    /**
     * A File Appender that writes messages to a file suitable for Teamcenter log aggregation.
     * The logged messages will have the following pattern:<br/>
     * {@code %d{YYY/MM/dd-HH:mm:ss,SSS}{GMT+0} UTC - <Log Level> - <Logger Name> - <Session ID> - <User Action> - <Request ID> - <Message>\n"}
     * 
     */
    class TCLOGGING_API FileAppender : public Appender
    {
    public:

        /**
         * Create an instace of the FileAppender.
         * The file will be created in the path relative to %USERPROFILE%/Siemens/logs ($HOME on Linux), and the file name appended with the current date.
         * If the environment variable SIEMENS_LOGGING_ROOT is set, the relative path will be from this location.
         *
         * @param relativeFolder    Folder path relative to %USERPROFILE%/Siemens/logs or %SIEMENS_LOGGING_ROOT%. 
         * @param baseFileName        The base name of the log file. The current date ( _yyyyMMddHHmmss.log) is appended to this file name.
         * @param backups            The number of backups to keep.
         */
        static Appender* create( const std::string& relativeFolder, const std::string& baseFileName, int backups );
        static Appender* create( FILE * fp );

        virtual ~FileAppender();
                 FileAppender()                                  = delete;
                 FileAppender( const FileAppender& )             = delete;
                 FileAppender(       FileAppender&& )            = delete;
                 FileAppender& operator=( const FileAppender& )  = delete;
                 FileAppender& operator=(       FileAppender&& ) = delete;
    private:
                 FileAppender( const std::string& relativeFolder, const std::string& baseFileName, int backups );
                 FileAppender( FILE* fptr );
    public:

        virtual std::string getAbsoluteFilePath();

    private:
        static std::string getCurrentDate();
        static std::string formAbsoluteFilePath( const std::string& relativeFolder, const std::string& baseFileName );
        void removeOldBackUp( const std::string& relativeFolder, const std::string& baseFileName, int backups );
        static std::string getLogFolder( const std::string& relativeFolder );

        std::string filePath;
    };

}

#include <tclogging/libtclogging_undef.h>
#endif
