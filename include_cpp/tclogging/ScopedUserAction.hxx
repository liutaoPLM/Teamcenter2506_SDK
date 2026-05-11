// Copyright 2022 Siemens Digital Industries Software
// ==================================================
// Copyright 2022.
// Siemens Product Lifecycle Management Software Inc.
// All Rights Reserved.
// ==================================================
// Copyright 2022 Siemens Digital Industries Software

#ifndef TEAMCENTER_COMMON_LOGGING_SCOPEDUSERACTION_HXX
#define TEAMCENTER_COMMON_LOGGING_SCOPEDUSERACTION_HXX

#include <tclogging/LogCorrelation.hxx>


#include <tclogging/libtclogging_exports.h>

namespace Teamcenter::Common::Logging
{
   
    /**
     * Write LogEvents. 
     * 
     */
    class TCLOGGING_API ScopedUserAction
    {
        public:
            ScopedUserAction() = delete;
            ScopedUserAction( const std::string& );
            virtual ~ScopedUserAction();

            ScopedUserAction( const ScopedUserAction& ) = delete;
            ScopedUserAction( ScopedUserAction&& ) = delete;
            ScopedUserAction& operator=( const ScopedUserAction& ) = delete;
            ScopedUserAction& operator=( ScopedUserAction&& ) = delete;
    };

}

#include <tclogging/libtclogging_undef.h>
#endif
