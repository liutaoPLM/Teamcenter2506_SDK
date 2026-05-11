// Copyright 2022 Siemens Digital Industries Software
// ==================================================
// Copyright 2017.
// Siemens Product Lifecycle Management Software Inc.
// All Rights Reserved.
// ==================================================
// Copyright 2022 Siemens Digital Industries Software

#ifndef  TEAMCENTER_MANUFACTURING_DISCLOSURE_HXX
#define  TEAMCENTER_MANUFACTURING_DISCLOSURE_HXX

#include <unidefs.h> 
#include <Mpr0process/Mpr0Types.hxx>
#include <Mpr0process/libmpr0process_exports.h>

namespace Teamcenter
{
    namespace Mpr0Process
    {
        class ManufacturingDisclosure; 
    }    
}

class MPR0PROCESS_API Teamcenter::Mpr0Process::ManufacturingDisclosure
{
public:
    struct MfgDisclosure
    {
        tag_t disclosure;
        Teamcenter::Mpr0Process::Mpr0ErrorInfo error;
    };

    static int createOrUpdateMfgDisclosure(const std::vector<tag_t>& disclosureOwningObjects, std::vector<MfgDisclosure>& mfgDisclosures);
};

#include <Mpr0process/libmpr0process_undef.h>
#endif //TEAMCENTER_MANUFACTURING_DISCLOSURE_HXX