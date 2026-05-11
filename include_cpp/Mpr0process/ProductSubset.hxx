// Copyright 2022 Siemens Digital Industries Software
// ==================================================
// Copyright 2017.
// Siemens Product Lifecycle Management Software Inc.
// All Rights Reserved.
// ==================================================
// Copyright 2022 Siemens Digital Industries Software


#ifndef  TEAMCENTER_PRODUCT_SUBSET_HXX
#define  TEAMCENTER_PRODUCT_SUBSET_HXX

#include <unidefs.h> 
#include <vector>
#include <string>
#include <Mpr0process/libmpr0process_exports.h>

namespace Teamcenter
{
    namespace Mpr0Process
    {
        class ProductSubset; 
    }    
}

class MPR0PROCESS_API Teamcenter::Mpr0Process::ProductSubset
{
public:

    struct CreateOrUpdateProductSubsetInput
    {
        tag_t context;
        tag_t sourceSubset; 
        tag_t revisionRule;
    };

    struct IntentOptions
    {
        std::string intentNamespace;
        std::string intentFamily;
        std::string intentValue;
    };

    struct CreateOrUpdateProductSubsetsFromPartitionsInput
    {
        tag_t context;
        std::vector<tag_t> partitions;
        tag_t revisionRule;
        std::vector<IntentOptions> intentOptions;
    };

    struct CreatedSubset
    {
        tag_t createdSubset;
        int ifail;
    };

    static int recalculate ( const std::vector< tag_t >& input, std::vector <int> &errors );

    static int createOrUpdateProductSubsets (const std::vector<CreateOrUpdateProductSubsetInput> &input, std::vector <CreatedSubset> &createdSubsets);

    static int createOrUpdateProductSubsetsFromPartitions(const std::vector<CreateOrUpdateProductSubsetsFromPartitionsInput>& input, std::vector<CreatedSubset>& createdSubsets);
   
};

#include <Mpr0process/libmpr0process_undef.h>
#endif //TEAMCENTER_PRODUCT_SUBSET_HXX
