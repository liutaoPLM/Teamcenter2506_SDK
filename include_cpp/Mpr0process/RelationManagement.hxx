// Copyright 2022 Siemens Digital Industries Software
// ==================================================
// Copyright 2017.
// Siemens Product Lifecycle Management Software Inc.
// All Rights Reserved.
// ==================================================
// Copyright 2022 Siemens Digital Industries Software


#ifndef  TEAMCENTER_RELATION_MANAGEMENT_HXX
#define  TEAMCENTER_RELATION_MANAGEMENT_HXX

#include <unidefs.h> 
#include <vector>
#include <Mpr0process/libmpr0process_exports.h>

namespace Teamcenter
{
    namespace Mpr0Process
    {
        class RelationManagement; 
    }    
}

class MPR0PROCESS_API Teamcenter::Mpr0Process::RelationManagement
{
public:  

    struct PredecessorInputData
    {
        tag_t successor;
        tag_t predecessor;        
    };

    struct RestructureInputData
    { 
        tag_t newParent;
        tag_t child;
            
    };

    
    static int addPredecessors(const std::vector <PredecessorInputData> &input, std::vector <int> &errors);

    static int removePredecessors(const std::vector <PredecessorInputData> &input, std::vector <int> &errors);

    static int restructure ( const std::vector< RestructureInputData >& input, std::vector <int> &errors );
   
};

#include <Mpr0process/libmpr0process_undef.h>
#endif //TEAMCENTER_RELATION_MANAGEMENT_HXX
