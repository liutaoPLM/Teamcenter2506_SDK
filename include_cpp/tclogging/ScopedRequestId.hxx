// Copyright 2022 Siemens Digital Industries Software
// ==================================================
// Copyright 2022.
// Siemens Product Lifecycle Management Software Inc.
// All Rights Reserved.
// ==================================================
// Copyright 2022 Siemens Digital Industries Software

#ifndef TEAMCENTER_COMMON_LOGGING_SCOPEDREQUESTID_HXX
#define TEAMCENTER_COMMON_LOGGING_SCOPEDREQUESTID_HXX

#include <tclogging/LogCorrelation.hxx>


#include <tclogging/libtclogging_exports.h>

namespace Teamcenter::Common::Logging
{
   
    /**
     * Write LogEvents. 
     * 
     */
    class TCLOGGING_API ScopedRequestId
    {
        public:
            ScopedRequestId();
            virtual ~ScopedRequestId();

            ScopedRequestId( const ScopedRequestId& ) = delete;
            ScopedRequestId( ScopedRequestId&& ) = delete;
            ScopedRequestId& operator=( const ScopedRequestId& ) = delete;
            ScopedRequestId& operator=( ScopedRequestId&& ) = delete;

    };

}

#include <tclogging/libtclogging_undef.h>
#endif
