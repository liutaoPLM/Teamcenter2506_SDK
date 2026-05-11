/* 
 Copyright 2022 Siemens Digital Industries Software
 ==================================================
 Copyright 2017
 Siemens Product Lifecycle Management Software Inc.
 All Rights Reserved.
 ==================================================
 Copyright 2022 Siemens Digital Industries Software
*/

#ifndef TEAMCENTER_MPRO_TYPES_HXX 
#define TEAMCENTER_MPRO_TYPES_HXX

#include <base_utils/ErrorStoreBase.hxx>
#include <Mpr0process/libmpr0process_exports.h>


namespace Teamcenter
{
    namespace Mpr0Process
    {
        struct Mpr0ErrorInfo;
        struct Mpr0ErrorInfoEx;
    }
}

struct Teamcenter::Mpr0Process::Mpr0ErrorInfo
{
    int ifail;
    Teamcenter::ErrorStoreBase::ERROR_severity_t severity;
    std::string message;
};

struct Teamcenter::Mpr0Process::Mpr0ErrorInfoEx 
{
    int ifail;
    Teamcenter::ErrorStoreBase::ERROR_severity_t severity;
    std::string message;
    tag_t object;
    int index;
};


#include <Mpr0process/libmpr0process_undef.h>
#endif //TEAMCENTER_MPRO_TYPES_HXX
