// Copyright 2022 Siemens Digital Industries Software
// ==================================================
// Copyright 2022.
// Siemens Product Lifecycle Management Software Inc.
// All Rights Reserved.
// ==================================================
// Copyright 2022 Siemens Digital Industries Software




#ifndef TEAMCENTER_COMMON_LOGGING_LOGCORRELATION_HXX
#define TEAMCENTER_COMMON_LOGGING_LOGCORRELATION_HXX

#include <string>
#include <unordered_map>
#include <stack>
#include <thread>

#include <tclogging/libtclogging_exports.h>


namespace Teamcenter { namespace Logging { class LoggerTree; } }

namespace Teamcenter::Common::Logging
{
    /**
     * A Log Correlation ID is a unique ID that is assigned to every transaction. 
     * When a transaction becomes distributed across multiple services, it can be followed across the different services by including the ID in each logged message. 
     * The Log Correlation ID is passed from service to service. All services that process that specific transaction receive the Log Correlation ID and pass 
     * it to the next service. Thus, allowing any action associated with a transaction to be logged and then latter easily found in each of the related log files.
     * Log Correlation IDs are created in the client applications, or the root application in a service chain.
     *<br/><br/>
     * This class manages three different Log Correlation IDs:
     *<ul>
     * <li>Request ID:         This ID is used to track a single transaction through the different services or modules.
     *                         A transaction could be (but is not limited to) an SOA service request, an FMS file upload/download, a MicroService,
     *                         or a spawned child process. </li>
     * <li>User Action:        This value is used to track a user action or a block of work, usually made up of multiple transaction. This is defined in by the client application
     *                         or root application in a service chain. Unlike the Request ID, this is not a unique value, but rather a meaningful label to identify
     *                         the user action or block of work.</li>
     * <li>Session ID:        This ID is used to track all work throughout a client session, or root application.</li>
     * </ul> <br/>
     * This class maintains a LogCorrelation object for each thread within the application.  When the application starts, it must
     * create a new LogCorrelation, either generating new IDs, or using the IDs passed to it by a parent process.
     * The application may create LogCorrelations for each thread within the application.
     * <br/><br/>
     * If the application is a service or other server process, it must create a LogCorrelation for each transaction (HTTP request) it receives 
     * using the IDs it receives with the transaction. If the transaction does not provide any IDs, new IDs should be generated.
     * <br/><br/>
     * The Log Correlation IDs are automatically added to Logger log messages.
     */
    class TCLOGGING_API LogCorrelation
    {
    public:

        static constexpr const char* HTTP_HEADER_REQUEST_ID  = "x-correlation-id";
        static constexpr const char* HTTP_HEADER_USER_ACTION = "x-siemens-operation-id";
        static constexpr const char* HTTP_HEADER_SESSION_ID  = "x-siemens-session-id";
    
        static constexpr const char* ENV_VAR_REQUEST_ID      = "LOG_CORRELATION_ID";
        static constexpr const char* ENV_VAR_USER_ACTION     = "SIEMENS_OPERATION_ID";
        static constexpr const char* ENV_VAR_SESSION_ID      = "SIEMENS_SESSION_ID";





        virtual ~LogCorrelation();
    private:
        LogCorrelation();

    public:
        LogCorrelation( const LogCorrelation& ) = delete;
        LogCorrelation( LogCorrelation&& ) = delete;
        LogCorrelation& operator=( const LogCorrelation& ) = delete;
        LogCorrelation& operator=( LogCorrelation&& ) = delete;

        static void destroyAll();

        /**
         * Create LogCorrelation for the current thread.
         * A Session ID is automatically generated.
         * If the current thread already has a LogCorelation, that LogCorrelation is used as-is.
         * 
         * @return    The LogCorrelation for current thread.
         */
        static LogCorrelation* create();

    
        /**
         * Create LogCorrelation for the current thread.
         * A Session ID is automatically generated with the given suffix.
         * If the current thread already has a LogCorelation, that LogCorrelation updated with the new Session ID.
         * The generated Session ID has the following format
         * <pre>
         *     <unique value><suffix>
         *     Where:
         *       unique value: A 9 digit hexadecimal value, unique per session. 
         *       suffix:       The sessionSuffix value.
         *       0A68CA574Main
         *       0A68CA574Worker
         * </pre>
         *  
         * @param sessionSuffix        The suffix to apply to the end of the Session ID.
         *                             The values must be ASCII alpha-numeric character, and will be truncated to 8 characters.
         *  
         * @return    The LogCorrelation for current thread.
         */
        static LogCorrelation* create( const std::string& sessionSuffix );

    
        /**
         * Create or replace a LogCorrelation for the current thread.
         * This constructor is intended to be used by services processing an incoming transaction (HTTP request), 
         * where the service has pulled the IDs from the appropriate HTTP headers (HTTP_HEADER_REQUEST_ID,
         * HTTP_HEADER_USER_ACTION, and HTTP_HEADER_SESSION_ID).
         * The LogCorrelation created is 'read-only', in that the setRequestID/clearReqeustID and
         * setUserAction/clearUserAction methods will have no effect.
         *
         * @param sessionID        The Session ID, if empty, an ID will be generated.
         * @param userAction       The User Action.
         * @param requestID        The Request ID, if empty, an ID will be generated.
         *  
         * @return    The LogCorrelation for current thread.
         */
        static LogCorrelation* createFromParent( const std::string& sessionID, const std::string& userAction, const std::string& requestID );
    
    
        /**
         * Create or replace a LogCorrelation for the current thread.
         * This constructor is intended to be used by applications started by a parent application, 
         * where the IDs from the appropriate environment variables (ENV_VAR_REQUEST_ID,
         * ENV_VAR_USER_ACTION, and ENV_VAR_SESSION_ID).
         * The LogCorrelation created is 'read-only', in that the setRequestID/clearReqeustID and
         * setUserAction/clearUserAction methods will have no effect.
         * If environment variables are not available, the LogCorrelation::create method is used
         * to create the LogCorrelation.
         *
         *  
         * @return    The LogCorrelation for current thread.
         */
        static LogCorrelation* createFromParent();

        /**
         * Create a LogCorelation from a legacy SOA service LogCorrelationID.
         * The following formats are supported:
         * <pre>
         * :1rim5zfraew.1667016592619                                
         * vc6s012.58253.tcserver001.001            
         * vc6s012.44834.01.jdoe.00099                                        
         * vc6s012.44834.UserAction.01.jdoe.00004        
         * vc6s012.44834.01.jdoe.01.jdoe.00014        
         * vc6s012.44834.01.jdoe.00148.ReAuthenticate.01.jdoe.00149    
         * </pre>
         * 
         * @param id    The legacy SOA service LogCorrelationID
         * @return        The LogCorrelation for current thread.
         */
        static LogCorrelation* createFromLegacyID( const std::string& id );

        /**
         * Get the LogCorrelation for the current thread.
         * If the current thread does not have a LogCorrelation, the LogCorrelation from the main thread (first LogCorrelation created)
         * is used. If the main thread has not created a LogCorrelation, then a new one is generated (see LogCorrelation::create).
         * 
         * @return    The LogCorrelation for current thread.
         */
        static LogCorrelation* get();
    

        /**
         * A string properly formatted for inclusion in a log message.
         * <br/>
         * {@code " - <Session ID> - <User Actions> - <Request ID> - "}
         * 
         * @return    A string properly formatted for inclusion in a log message.
         */
        std::string toString();
    
        /**
         * Generates and sets a Request ID.
         * If the Log Correlation currently has a Request ID, it will be replaced with a new one.
         * The generated Request ID has the following format
         * <pre>
         *     <unique value>R<count>
         *     Where:
         *       unique value: A 9 digit hexadecimal value, unique per session (different from the Session ID). 
         *       count:        A sequential count of requests.
         *       087CEB8E2R097
         *       087CEB8E2R098
         * </pre>
         */
        void setRequestID();
    
    
        /**
         * Removes the Request ID.
         */
        void clearRequestID();
        void clearReqeustID();
    
        /**
         * Sets the User Action
         * @param userAction    The User Action label.
         *                      Must be ASCII alpha-numeric characters and should be limited to 32 characters in length.
         */
        void setUserAction( const std::string& userAction );
        /**
         * Removes the User Action.
         */
        void clearUserAction();


    

        /** @return    The Session ID. */
        std::string getSessionID();

        /** @return    The User Action. */
        std::string getUserAction();

        /** @return    The Request ID. */
        std::string getRequestID();

       /**
        * @return    A legacy SOA service LogCorrelationID.
        * @deprecated    No Replacement
        */
        std::string getLegacyID();

    private:
        friend class Teamcenter::Logging::LoggerTree;
        std::string sessionId;
        std::stack<std::string> requestIdStack;
        std::stack<std::string> userActionStack;
        bool readOnly;
        std::string logText;

        void initialize( const std::string& sessionID, const std::string& userAction, const std::string& requestID, bool readOnly );
        void setRequestID( const std::string& id );
        void updateLogText();
     };

}

#include <tclogging/libtclogging_undef.h>
#endif
